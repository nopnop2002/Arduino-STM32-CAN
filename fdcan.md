# Differences in FDCAN across models
- Message RAM   
- Clock source   
- GPIO   

# Message RAM   
FDCAN stores the following information in the message RAM.   
- 11-bit filter   
- 29-bit filter   
- Rx FIFO 0   
- RX FIFO 1   
- Tx event FIFO   
- Tx Buffers   
- Trigger memory   

Depending on the STM32 model, either a fixed or a variable memory area is used.   

- Structure of the fixed message RAM   
	The message RAM is 32-bits wide.   
	The FDCAN module is configured to allocate up to 212 words in it.   
	The number of each element is fixed.   
	<img width="464" height="243" alt="fixed-message-ram" src="https://github.com/user-attachments/assets/d7aa9f2e-5b75-49c5-9ad4-39ca23d4e53f" />

- Structure of the  variable Message RAM   
	The message RAM is 32-bits wide.   
	The FDCAN module can be configured to allocate up to 2560 words in the message RAM.   
	The number of each element is variable.   
	<img width="464" height="322" alt="variable-message-ram" src="https://github.com/user-attachments/assets/7fabef48-b26a-46fa-8826-8790f9f1b6a1" />

This can be verified in the ```FDCAN``` section of the reference manual for each model.   
In this project, this is specified in ACANFD_STM32_xxx-settings.h.   

# Clock source   
FDCAN can utilize several clock sources.   
The PCLK clock is a typical clock source, but some models use other clock sources.   
This can be verified in the ```RCC``` section of the reference manual for each model.   
The bit timing parameters are determined based on the frequency of the clock source being used.   
Therefore, if the clock source is not configured correctly, communication cannot take place properly.   
In this project, this is specified in ACANFD_STM32_xxx-settings.h.   

# GPIO   
The GPIO pins available for CAN functionality vary by model.   
GPIO pins intended for CAN use are assigned via the "alternate function" feature.   
This can be verified in the ```Pinouts and pin description``` section of the datasheet for each model.   
In this project, this is specified in ACANFD_STM32_xxx-objects.h.   
