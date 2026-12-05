# stm32u585
<img width="864" height="576" alt="stm32u585_DevelopmentBoard" src="https://github.com/user-attachments/assets/352bf5b0-7128-48fd-86d9-0ee0365760be" />

I based this on [this](https://github.com/pierremolinaro/acanfd-stm32).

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
The output destination for Serial.print is PA0.   
You need to check variant_generic.h for your board.    
https://github.com/stm32duino/Arduino_Core_STM32/blob/main/variants/STM32U5xx/

```
U575A(G-I)IxQ_U585AIIxQ\variant_B_U585I_IOT02A.h(301):   #define PIN_SERIAL_TX         PA9
U575A(G-I)IxQ_U585AIIxQ\variant_generic.h(264):   #define PIN_SERIAL_TX         PA0
U575A(G-I)IxQ_U585AIIxQ\variant_STEVAL_MKBOXPRO.h(278):   #define PIN_SERIAL_TX         PA0
U575A(G-I)I_U585AII\variant_generic.h(267):   #define PIN_SERIAL_TX         PA0
U575C(G-I)(T-U)xQ_U585CI(T-U)xQ\variant_generic.h(147):   #define PIN_SERIAL_TX         PA0
U575C(G-I)(T-U)_U585CI(T-U)\variant_DEVKIT_IOT_CONTINUUM.h(185):   #define PIN_SERIAL_TX         PA7
U575C(G-I)(T-U)_U585CI(T-U)\variant_generic.h(153):   #define PIN_SERIAL_TX         PA0
U575O(G-I)YxQ_U585OIYxQ\variant_generic.h(196):   #define PIN_SERIAL_TX         PA0
U575O(G-I)YxQ_U585OIYxQ\variant_HERON.h(256):   #define PIN_SERIAL_TX           PA9
U575Q(G-I)IxQ_U585QIIxQ\variant_generic.h(235):   #define PIN_SERIAL_TX         PA0
U575Q(G-I)I_U585QII\variant_generic.h(239):   #define PIN_SERIAL_TX         PA0
U575R(G-I)TxQ_U585RITxQ\variant_generic.h(172):   #define PIN_SERIAL_TX         PA0
U575R(G-I)T_U585RIT\variant_generic.h(179):   #define PIN_SERIAL_TX         PA0
U575V(G-I)TxQ_U585VITxQ\variant_generic.h(206):   #define PIN_SERIAL_TX         PA0
U575V(G-I)T_U585VIT\variant_generic.h(210):   #define PIN_SERIAL_TX         PA0
U575Z(G-I)TxQ_U585ZITxQ\variant_generic.h(239):   #define PIN_SERIAL_TX         PA0
U575Z(G-I)TxQ_U585ZITxQ\variant_NUCLEO_U575ZI_Q.h(236):   #define PIN_SERIAL_TX         PA9
U575Z(G-I)T_U585ZIT\variant_generic.h(243):   #define PIN_SERIAL_TX         PA0
```
