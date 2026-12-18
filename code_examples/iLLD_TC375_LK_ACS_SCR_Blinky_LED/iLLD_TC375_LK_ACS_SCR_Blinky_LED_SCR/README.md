<img src="Images/IFX_LOGO_600.gif" align="right" width="150" />  

# iLLD_TC375_LK_ACS_SCR_Blinky_LED_SCR

**Note**: The purpose of this README is to explain the functionality of the SCR project. For the TriCore host side, refer to the [README.md](../iLLD_TC375_LK_ACS_SCR_Blinky_LED_TC3/README.md).

## Implementation 

**Embedding of the SCR code into the TriCore™ project**  
While the build process, the SCR- and TriCore™-code is compiled individually. The SCR-HEX output is integrated into the TriCore™ (TC) flash image at a specific address (0xa05fe000) and is terminated with a magic-pattern (0xDEADBEEF, 0xBEAFDEAD) to determine the end of the SCR code image. While booting the SCR the length of the SCR code-image is calculated and the image is moved to XRAM.

**Initialization of the SCR module and loading of the SCR code to the SCR XRAM**  
TriCore™ Cpu0_Main is copying the SCR code into the SCR XRAM memory.

The function call ScrInterface_start() is copying the SCR code image to the SCR XRAM. Dependent whether a debugger is connected the SCR is set into a debug mode (SCR boot configuration).
The Cpu0 code ends in an endless loop where port P33.4 is mirrored to P00.5.

**SCR code**  
First the used SCR modules like RTC and for debug purpose the OCDS (On-Chip Debug Support) module are enabled by setting the corresponding bit in the register *SCR_PMCON1*. 
The OCDS module is not required for the SCR code execution.

Second the RTC interrupt is configured. For the RTC module *XINTR13* is used.
And following the RTC module itself is set up by predefining the RTC counter registers for a period of 1 second (SCR_RTCCR0-3).

Finally writing to the *SCR_RTC_RTCON* register PCLK (peripheral clock) is selected as clock source, the 9-bit prescaler is not used, the clock compare interrupt is enabled and the RTC is started.

Last step is the configuration of the used I/O port. 
All pins of SCR_P00 are enabled by writing to the *SCR_P00_PDIS* register. Set SCR_P00.4 to high (LED off) by writing to the *SCR_P00_OUT* register. Finally the P00.4 is set as output. 

The code ends in an endless loop.

**RTC interrupt code**  
The interrupt handler defined in *rtc_interrupt()* toggles the port SCR_P00.4.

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


