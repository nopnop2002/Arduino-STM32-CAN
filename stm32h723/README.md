# stm32h723
<img width="864" height="576" alt="stm32h723_DevelopmentBoard" src="https://github.com/user-attachments/assets/9bc94ccd-7a3e-4be0-bb78-5d94cfd6867d" />

It also works with the following STM32H7 series.   
- STM32H743   
- STM32H750   

I based this on [this](https://github.com/pierremolinaro/acanfd-stm32).

# FDCAN port   
The STM32H723 has three FDCAN ports.   
You specify which port to use.   
It is possible to use multiple ports simultaneously, but this example does not support this.   
```
#define FDCAN_PORT 0x01 // Using FDCAN1
//#define FDCAN_PORT 0x02 // Using FDCAN2
//#define FDCAN_PORT 0x03 // Using FDCAN3
```

# Remap FDCAN1 port

CAN_RX mapped to PA11, CAN_TX mapped to PA12   
```
  settings.mTxPin = PA_12;
  settings.mRxPin = PA_11;
```

CAN_RX mapped to PB8, CAN_TX mapped to PB9 (not available on 36-pin package)   
```
  settings.mTxPin = PB_9;
  settings.mRxPin = PB_8;
```

CAN_RX mapped to PD0, CAN_TX mapped to PD1 (available on 100-pin and 144-pin package)   
```
  settings.mTxPin = PD_1;
  settings.mRxPin = PD_0;
```

# Remap FDCAN2 port

CAN_RX mapped to PB5, CAN_TX mapped to PB6   
```
  settings.mTxPin = PB_6;
  settings.mRxPin = PB_5;
```

CAN_RX mapped to PB12, CAN_TX mapped to PB13 (not available on 36-pin package)   
```
  settings.mTxPin = PB_13;
  settings.mRxPin = PB_12;
```

# Remap FDCAN3 port

CAN_RX mapped to PD12, CAN_TX mapped to PD13   
```
  settings.mTxPin = PD_13;
  settings.mRxPin = PD_12;
```

CAN_RX mapped to PF6, CAN_TX mapped to PF7 (not available on 36-pin package)   
```
  settings.mTxPin = PF_7;
  settings.mRxPin = PF_6;
```

CAN_RX mapped to PG10, CAN_TX mapped to PG9 (not available on 36-pin package)   
```
  settings.mTxPin = PG_9;
  settings.mRxPin = PG_10;
```

# Using Filter   
```
#define ENABLE_FILTER 0x00 // No filters are used.
//#define ENABLE_FILTER 0x01 // Use the standard filter. 
//#define ENABLE_FILTER 0x02 // Use the extended filter.
//#define ENABLE_FILTER 0x03 // Use both filter.
```

- No filter   
	![Image](https://github.com/user-attachments/assets/a4d79efc-358d-4851-a2e4-56d156f0fddc)

- Use the standard filter   
	![Image](https://github.com/user-attachments/assets/136bf51e-a72b-4762-9f24-421d5ff6461d)

- Use the extended filter   
	![Image](https://github.com/user-attachments/assets/b8b340e5-5b20-4a5c-b72b-01285b6c2ce8)

- Use both filter   
	![Image](https://github.com/user-attachments/assets/f4da1340-9bd0-4ec4-b385-66ed609037cf)

# Serial Output   
The output destination of Serial.print differs depending on the Board Part Number.   
You need to check variant_generic.h for your board.    
https://github.com/stm32duino/Arduino_Core_STM32/blob/main/variants/STM32H7xx/

```
H723V(E-G)(H-T)_H730VB(H-T)_H733VG(H-T)\variant_generic.h(220):   #define PIN_SERIAL_TX         PA0
H723V(E-G)(H-T)_H730VB(H-T)_H733VG(H-T)\variant_WeActMiniH723VGTX.h(223):   #define PIN_SERIAL_TX         PA9
H723Z(E-G)I_H730ZBI_H733ZGI\variant_generic.h(263):   #define PIN_SERIAL_TX         PA0
H723Z(E-G)T_H730ZBT_H733ZGT\variant_generic.h(261):   #define PIN_SERIAL_TX         PA0
H723Z(E-G)T_H730ZBT_H733ZGT\variant_NUCLEO_H723ZG.h(249):   #define PIN_SERIAL_TX         PD8
```
