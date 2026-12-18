<img src="Images/IFX_LOGO_600.gif" align="right" width="150" />  

# iLLD_TC4D7_LK_ACS_SCR_Blinky_LED_SCR

**Note**: The purpose of this README is to explain the functionality of the SCR project. For the TriCore host side, refer to the [README.md](../iLLD_TC4D7_LK_ACS_SCR_Blinky_LED_TC4/README.md).

## Implementation 

### SCR code

First all generated resets are cleared and the global SCR data (SCR/TC data exchange) is initialized with the RTC compare value. Depending if the define `RTC_INTERVAL_1S` is set to *TRUE* or *FALSE* an RTC period of 1 second or 200 milliseconds is set.

Second step is the configuration of the used I/O interface. Pins SCR_P00.0 to SCR_P00.6 and SCR_P01.0 to SCR_P01.7 are enabled by writing to the *SCR_IO_P00_PDISC* and *SCR_IO_P01_PDISC* registers.
The pins SCR_P02.1, SCR_P02.3 and SCR_P02.4 are enabled by writing to the *SCR_IO_P02_PDISC* register.
Set SCR_P00.1 to high (LED off) by writing to the *SCR_IO_P00_OUT* register and configure the pin SCR_P00.1 as push-pull output and SCR_P01.3 and SCR_P01.5 as input writing to the *SCR_IO_P00_IOCR1*, *SCR_IO_P01_IOCR3* and *SCR_IO_P01_IOCR5* registers.

During the third step the used SCR modules like RTC and for debug purpose the OCDS (On-Chip Debug Support) module are enabled by clearing the corresponding bit in the register *SCR_SCU_PMCON0* (Note: *The OCDS module is not required for the SCR code execution.*).

In the fourth step the interrupt system is configured and the RTC interrupt is enabled. For the RTC module *XINTR13* is used. And following the RTC module itself is set up by predefining the RTC counter registers according to the values set in the global SCR/TC data exchange structure (default period is 200 milliseconds) and enable the real-time clock compare interrupt, bypass the 9-bit prescaler and select the 70 kHz clock as RTC input clock.

Finally, the RTC is started by writing bit *SCR_RTC_CON.RTCC* to 1 and the code enters an endless loop.

### RTC interrupt code

An interrupt will be generated when the contents of *SCR_RTC_CRx* and *SCR_RTC_CNTx* are equal and *ECRTC* is set to 1 and the bit *CFRTC* in register *SCR_RTC_CON* will be set. The *CFRTC* flag has to be cleared to 0 by user software. In such situation, the real-time clock counter is reset and starts counting from zero again.

Now the SCR_P00.1 is toggled which cannot be directly observed. To see the toggling connect either an external LED or an oscilloscope to X2-29 (P33.1).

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


