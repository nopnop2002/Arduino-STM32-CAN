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

Depending on the STM32 model, either a fixed or a variable memory area is used.   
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
