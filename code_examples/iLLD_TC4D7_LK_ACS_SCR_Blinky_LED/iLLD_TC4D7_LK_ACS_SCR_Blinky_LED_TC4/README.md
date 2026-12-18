<img src="./Images/IFX_LOGO_600.gif" align="right" width="150" />

# iLLD_TC4D7_LK_ACS_SCR_Blinky_LED_TC4

**This code example generates a periodic interrupt using the SCR RTC Module.**

## Device

The device used in this example is AURIX™ TC4D7Xx_A-Step.

## Board

The board used for testing is the AURIX™ TC4D7 Lite Kit (KIT_A3G_TC4D7_LITE).

## Scope of work

This project is a simple SCR code example. It is toggling a port line using the SCR RTC module generating a periodic interrupt.

## Introduction

### SCR

The standby controller (SCR) is intended to perform basic operation while the rest of the system is in standby, effectively reducing standby-power consumption while still supporting requested standby features. The SCR is based on an 8-bit XC800-core with a limited list of peripherals.

### RTC

One of the SCR peripherals is the Real-Time Clock (RTC) that, once started, can work independently of the state of the rest of the microcontroller.

The real-time clock, using several possible clock sources, consists of a 41-bit timer (including 9-bit prescaler) which count up.
It contains a set of 4 (8-bit) count registers that shows the current count value or the current time of the real-time clock.
Another set of registers (RTC compare registers) that consists of 4 (8-bit) registers can be used for interrupt generation. It can also be used to wake-up the device from standby mode.

## Hardware setup

This code example has been developed for the board KIT_A3G_TC4D7_LITE (AURIX™ TC4D7 Lite Kit).

### Top view

Top view of the AURIX™ TC4x7 Lite Kit V2. Used button and LEDs are marked with a green frame.

<img src="./Images/EvalKit_AURIX_TC4x7_Lite_V1_TOP.png" width="800" />

- **LED1 (P03.9)** is the right LED on the top right, near BUTTON1.
- **LED2 (P03.10)** is the left LED on the top right.

### Bottom view

Bottom view of the AURIX™ TC4x7 Lite Kit V2. Used Pins are marked with a green frame.

<img src="./Images/EvalKit_AURIX_TC4x7_Lite_V1_BOTTOM.png" width="800" />

- **X1** is the 40-pin connector on the top. Pin 1 marking is on the top left.
- **X2** is the 40-pin connector in the bottom. Pin 1 marking is on the bottom right.

### Additional hardware

For the example some additional external hardware is needed as shown in the below schematic.

<img src="./Images/external_components.png" />

- To see SCR RTC activity a LED shall be connected between X2-29 (P33.1) and X2-39 (+3V3).

### Available I/O signals

<table border="1px" cellpadding="5px" width="600">
<tr><th>   SCR I/O   </th><th>   TC4 I/O   </th><th>   AURIX™ Lite Kit V2.1   </th><th>   Code Example    </th></tr>
<tr><td>    P00.0    </td><td>   P33.0     </td><td>   X2-28 (free)           </td><td>                   </td></tr>
<tr><td>    P00.1    </td><td>   P33.1     </td><td>   X2-29 (free)           </td><td> RTC status LED    </td></tr>
<tr><td>    P00.2    </td><td>   P33.2     </td><td>   X2-30 (free)           </td><td>                   </td></tr>
<tr><td>    P00.3    </td><td>   P33.3     </td><td>   X2-31 (free)           </td><td>                   </td></tr>
<tr><td>    P00.4    </td><td>   P33.4     </td><td>   X2-32 (free)           </td><td>                   </td></tr>
<tr><td>    P00.5    </td><td>   P33.5     </td><td>   X2-33 (free)           </td><td>                   </td></tr>
<tr><td>    P00.6    </td><td>   P33.6     </td><td>   X2-34 (free)           </td><td>                   </td></tr>
<tr><td>    P00.7    </td><td>   P33.7     </td><td>   n. a. (INT_ETH)        </td><td>                   </td></tr>
<tr><td>             </td><td>             </td><td>                          </td><td>                   </td></tr>
<tr><td>    P01.0    </td><td>   P33.8     </td><td>   X2-36 (free)           </td><td>                   </td></tr>
<tr><td>    P01.1    </td><td>   P33.9     </td><td>   X2-37 (free)           </td><td>                   </td></tr>
<tr><td>    P01.2    </td><td>   P33.10    </td><td>   X2-38 (free)           </td><td>                   </td></tr>
<tr><td>    P01.3    </td><td>   P33.11    </td><td>   X1-03 (free)           </td><td>                   </td></tr>
<tr><td>    P01.4    </td><td>   P33.12    </td><td>   X1-04 (free)           </td><td>                   </td></tr>
<tr><td>    P01.5    </td><td>   P33.13    </td><td>   X1-05 (free)           </td><td>                   </td></tr>
<tr><td>    P01.6    </td><td>   P33.14    </td><td>   X1-09 (free)           </td><td>                   </td></tr>
<tr><td>    P01.7    </td><td>   P33.15    </td><td>   X2-35 (free)           </td><td>                   </td></tr>
<tr><td>             </td><td>             </td><td>                          </td><td>                   </td></tr>
<tr><td>    P02.0    </td><td>   P32.2     </td><td>   n. a. (GPIO1_S2G1)     </td><td>                   </td></tr>
<tr><td>    P02.1    </td><td>   P32.4     </td><td>   X1-06 (free)           </td><td>                   </td></tr>
<tr><td>    P02.2    </td><td>   P32.5     </td><td>   n. a. (GPIO1_S2G2)     </td><td>                   </td></tr>
<tr><td>    P02.3    </td><td>   P32.6     </td><td>   X1-08 (free)           </td><td>                   </td></tr>
<tr><td>    P02.4    </td><td>   P32.7     </td><td>   X1-10 (free)           </td><td>                   </td></tr>
<tr><td>             </td><td>             </td><td>                          </td><td>                   </td></tr>
<tr><td>             </td><td>   P03.9     </td><td>   X2-08 (LED1)           </td><td> TC activity LED   </td></tr>
<tr><td>             </td><td>   P03.10    </td><td>   X2-07 (LED2)           </td><td> PWRON status LED   </td></tr>
<tr><td>             </td><td>   P03.11    </td><td>   X2-10 (BUTTON1)        </td><td>                   </td></tr>
<tr><td>             </td><td>   AN0       </td><td>   X2-27 (POTI250k)       </td><td>                   </td></tr>
</table>

## Implementation

For the Satellite_architecture implementation, refer to the [README.md](../iLLD_TC4D7_LK_ACS_SCR_Blinky_LED_SCR/README.md).

### Embedding of the SCR code into the TriCore™ project

While the build process, the SCR- and TriCore™-code is compiled individually. The SCR-HEX output is integrated into the TriCore™ (TC) flash image at a specific address (0xa05fe000) and is terminated with a magic-pattern (0xDEADBEEF, 0xBEAFDEAD) to determine the end of the SCR code image. While booting the SCR the length of the SCR code-image is calculated and the image is moved to XRAM.

### CPU0 code

After startup the first part of the code is responsible to turn off *WATCHDOG0* and *SAFETY WATCHDOG* to ensure they won't affect the example code.

In case of a cold reset, we need to clear the flags in register *PMS_CLDRSTSTAT* via *PMS_CLDRSTSTATCLR.CLEAR*.

Next step is to wait for the CPU sync event and enable the global interrupts of this CPU.
For proper delay handling the variable `g_ticksFor1ms` is set with the number of clock ticks accordingly 1ms by calling function `IfxStm_getTicksFromMilliseconds()`.
The function `configureAppBspStatusLeds()` configures all output pins of the available status LEDs (LED1 and LED2).
The function `configureAppBspScrPorts()` configures all shared pins needed by the application to be under control of the TriCore™.

The function call ScrInterface_start() is copying the SCR code image to the SCR XRAM. Dependent whether a debugger is connected the SCR is set into a debug mode (SCR boot configuration).

The DAVE App initialization is done.

The PWRON status LED (LED2) is blinking 3 times. 

Now the PWRON status LED (LED2) turns on permanently and the software enters an endless loop where the status of P33.1 (SCR P00.1) is mirrored to TC activity LED (P13.3) as the status can only be seen if an optional external LED (RTC status LED) is connected between X2-29 (P33.1) and X2-39 (+3V3).

## Compiling and programming

Before testing this code example:  
- Connect the board to the PC through the USB interface. This powers the LiteKit as well.
- Build the project using the dedicated Build button <img src="./Images/build_activeproj.gif" /> or by right-clicking the project name and selecting "Build Project"
- To flash the device and immediately run the program, click on the dedicated Flash button <img src="./Images/micro.png" />
- To debug the device click on the dedicated Debug button <img src="./Images/debug.gif" />. This includes as well a flashing of the device.

**Note:**
    Tested with AURIX™ Configuration Studio Version x.xx.x-L

## Run and Test

- After powering the board LED2 flashes 3 times and turns on permanently.
- Now LED1 starts to blink in RTC interval (default 0.2s or 1s if define *RTC_INTERVAL_1S* is set to *TRUE*).
  This is the indication that the software has started successfully.

## References

AURIX&trade; Configuration Studio is available online:  
- <https://www.infineon.com/aurixdevelopmentstudio>  
- Use the "Import..." function to get access to more code examples  

More code examples can be found on the GIT repository:  
- <https://github.com/Infineon/AURIX_code_examples>  

For additional trainings, visit our webpage:  
- <https://www.infineon.com/aurix-expert-training>  

For questions and support, use the AURIX&trade; Forum:  
- <https://community.infineon.com/t5/AURIX/bd-p/AURIX>  
