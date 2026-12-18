<img src="./Images/IFX_LOGO_600.gif" align="right" width="150" />  

# iLLD_TC497_LK_ACS_APPs_DTS_Temperature
**The die temperature is read every 2 seconds and printed in degrees Celsius and Fahrenheit on a terminal.**

## Device  

The device used in this example is AURIX&trade; TC497Px_A-Step

## Board  

The board used for testing is the AURIX&trade; TC497 Lite Kit (KIT_A3G_TC497_LITE)


## Scope of work  

A periodic timer requests a new measurement of the internal die temperature every 2 seconds. The measured value is converted to degrees Celsius and degrees Fahrenheit. Both values are printed on a terminal program running on the PC.

## Introduction  

- The Die Temperature Sensor (DTS) measures the junction temperature of the microcontroller. On AURIX&trade; TC4x devices, the DTS is part of the Power Management System (PMS)
- Once the DTS is enabled and its conversion is started, it measures continuously. The hardware sets the *DTSREADY* bit of the *PMS_DTS_STAT* register when valid results are available and stores the 12-bit result in the *RESULT* bit field of the same register
- The System Timer (STM) is a free-running counter. When the counter reaches the value of a compare register, a service request is generated
- The Interrupt Router (IR) forwards the service request to a Central Processing Unit (CPU), which then executes the related Interrupt Service Routine (ISR)
- The Asynchronous/Synchronous Interface (ASCLIN) module is used as a Universal Asynchronous Receiver Transmitter (UART) to send text to the personal computer (PC)

## Hardware setup  

This code example has been developed for the board AURIX&trade; TC497 Lite Kit (KIT_A3G_TC497_LITE). The board is connected to the PC with a Universal Serial Bus (USB) cable, which also provides the virtual COM port used for the console output.

<img src="./Images/EvalKit_AURIX_TC4x7_Lite_V1_TOP.png" height="400" />  

## Implementation  

The code example uses AURIX&trade; Configuration Studio (ACS) APPs for clock, console, timer and interrupt. The DTS is not covered by an APP and is configured with the Infineon Low Level Drivers (iLLD).

**Initialization**  
*core0_main()* calls *initApplication()*, which initializes all APPs with *DAVE_Init()* and then the DTS with *initDTS()*. Only if both succeed, the title line is printed and the infinite loop is started. Otherwise, the program stops in an empty loop.

**Periodic trigger**  
The TIMER_STM APP uses compare channel 0 of the STM with a time interval of 2 000 000 µs. With an STM clock of 400 MHz, this corresponds to 400 000 000 Hz × 2 s = 800 000 000 timer ticks. The channel is configured as single shot and starts after initialization.

The INTERRUPT_CONFIG APP connects the compare event of channel 0 to the user function *handleMeasurementTimerIsr()*, which is defined in *Cpu0_Main.c*. To keep the ISR as short as possible, it only:
- Clears the compare flag with *TIMER_STM_ClearInterrupt()*
- Re-arms the single shot compare channel for the next 2 s with *TIMER_STM_SetNextInterval()*
- Sets the global flag *g_measurementRequested*

The flag is declared *volatile* because it is written by the ISR and read by *core0_main()*.

**Die temperature measurement**  
The DTS is handled in *DTS_Temperature.c* with the iLLD header *IfxPmsPm.h*:
- *initDTS()* fills an *IfxPmsPm_DtsConfig* structure and applies it with *IfxPmsPm_configureDts()*:
  - *dtsenable* = *IfxPmsPm_Dts_enable*: powers up the sensor
  - *adcConversion* = *IfxPmsPm_DtsAdcConversion_start*: starts the continuous conversion
  - *warning* = *IfxPmsPm_DtsWarning_disable*: the temperature limit warnings are not used
  - *lower*, *upper* and *tsd* = *NULL_PTR*: the existing limit settings are kept
- *initDTS()* then polls *IfxPmsPm_getDtsStatus()* until the sensor reports valid results. The macro *DTS_READY_TIMEOUT_LOOPS* limits the number of polling attempts. On the KIT_A3G_TC497_LITE, *PMS_DTS_CON.EN* and *PMS_DTS_STAT.DTSREADY* are already set after reset, so the check passes immediately
- *getDTStemperatureCelsius()* reads the result in Kelvin with *IfxPmsPm_getDtsTemperatureResultKv()* and converts it to degrees Celsius
- *convertCelsiusToFahrenheit()* converts the value to degrees Fahrenheit

The conversions are:
- T [K] = *RESULT* / 4.781 (calculated by the iLLD)
- T [°C] = T [K] − 273.15
- T [°F] = T [°C] × 1.8 + 32

**Console output**  
The PRINTF_ASCLIN APP redirects *printf()* to ASCLIN0. When *g_measurementRequested* is set, the infinite loop in *core0_main()* clears the flag and calls *printDieTemperature()*, which reads, converts and prints both values.

*printOneDecimal()* prints a value with one decimal place using integer arithmetic, so no floating-point support is required in *printf()*. The value is multiplied by *DECIMAL_SCALE* (10), rounded to the nearest tenth with *ROUNDING_OFFSET* (0.5), and split into whole degrees and tenths with integer division and remainder.

## APP(s) Used
The following APP(s) are used in this project:
- **CLOCK**: default configuration, provides the system clocks
- **CPU_CORE**: default configuration, CPU0 handles the interrupts
- **PRINTF_ASCLIN**: ASCLIN0, 115200 baud, 8 data bits, no parity, 1 stop bit
  - Pin assignment: transmit (TX) = P14.0, receive (RX) = P14.1, connected to the on-board USB-to-UART converter
- **TIMER_STM**: compare channel 0, Time Interval = 2 000 000 µs, single shot, Start after Initialization enabled. Compare channel 1 is not used and not started
- **INTERRUPT_CONFIG**: CPU0, priority 1, user function *handleMeasurementTimerIsr*
  - HW signal connectivity: compare channel 0 event of TIMER_STM_0 → INTERRUPT_CONFIG_0

## Compiling and programming

Before testing this code example:  
- Connect the board to the PC through the USB interface
- Build the project using the dedicated Build button <img src="./Images/build_activeproj.gif" /> or by right-clicking the project name and selecting "Build Project"
- To flash the device and debug the program, click on the dedicated Debug button <img src="./Images/acs_debug.png" />

## Run and Test  

After code compilation and flashing the device, perform the following steps:
- Open the terminal in ACS on the virtual COM port of the board with 115200 baud, 8 data bits, no parity and 1 stop bit

<img src="./Images/UART_Terminal.gif" width="600" />  

- Resume the program in the debugger
- Check that a new line with the die temperature in °C and °F is printed every 2 s (10 lines take about 20 s)
- Warm up the microcontroller slightly, for example by touching it, and check that the printed values rise

<img src="./Images/Terminal_Output.png" width="400" />  

## References

AURIX&trade; Configuration Studio is available online:  
- <https://www.infineon.com/aurixconfigurationstudio>  
- Use the "Import..." function to get access to more code examples  

More code examples can be found on the GIT repository:  
- <https://github.com/Infineon/AURIX_code_examples>  

For additional trainings, visit our webpage:  
- <https://www.infineon.com/aurix-expert-training>  

For questions and support, use the AURIX&trade; Forum:  
- <https://community.infineon.com/t5/AURIX/bd-p/AURIX>  


