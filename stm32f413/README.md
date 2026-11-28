# stm32f413
![Image](https://github.com/user-attachments/assets/2f2cc078-5c10-417d-bc01-8dfa5e5928d6)

It also works with the following STM32F4 series.   
- STM32F412
- STM32F413
- STM32F423

I used [this](https://github.com/seeers/CAN-Bus-Arduino_Core_STM32) as a reference.

# Changes from the original

- frame format   
This example support Extended frame format: with 29 identifier bits.   

- CAN port   
In this example, you can select the CAN port.   

- CAN1 and CAN2   
In this example, you can use CAN1 and CAN2 port.   

# CAN Port   
STM32F412 has two CAN ports.   
STM32F413/423 has three CAN ports, but only CAN1 and CAN2 can be used simultaneously.   
You specify which port to use.   
It is possible to use multiple ports simultaneously, but this example does not support this.   
```
#define CAN_PORT CAN1 // Using CAN1
//#define CAN_PORT CAN2 // Using CAN2
```

CAN2 is a slave port of CAN1.   
You can use only CAN1 or both CAN1 and CAN2, but you cannot use only CAN2.   
If you use the CAN2 port, you need a transceiver for both CAN1 and CAN2.   
```
 Transceiver              STM32
+-----------+         +-----------+ 
|        CRX|---------|CAN1       |
|        CTX|---------|CAN1       |
+-----------+         |           |
                      |           |
 Transceiver          |           |
+-----------+         |           |
|        CRX|---------|CAN2       |
|        CTX|---------|CAN2       |
+-----------+         +-----------+
```

# Remap CAN port
STM32F412 has two CAN ports.   
These GPIOs can be used as CAN.   
|CAN|RX|TX||
|:-:|:-:|:-:|:-:|
|CAN1|PA11|PA12||
|CAN1|PB8|PB9||
|CAN1|PD0|PD1||
|CAN1|PG0|PG1|not available on 48/64-pin package|
|CAN2|PB5|PB6||
|CAN2|PB12|PB13||
|CAN2|PG11|PG12||

STM32F413/423 has three CAN ports.   
These GPIOs can be used as CAN.   
|CAN|RX|TX||
|:-:|:-:|:-:|:-:|
|CAN1|PA11|PA12||
|CAN1|PB8|PB9||
|CAN1|PD0|PD1||
|CAN1|PG0|PG1|not available on 48/64-pin package|
|CAN2|PB5|PB6||
|CAN2|PB12|PB13||
|CAN2|PG11|PG12||
|CAN3|PA8|PA15|Not supported|
|CAN3|PB3|PB4|Not supported|

CAN1_RX mapped to PA11, CAN1_TX mapped to PA12   
CAN2_RX mapped to PB5 , CAN2_TX mapped to PB6   
```
CANInit(CAN_1000KBPS, 0);  // CAN_RX mapped to PA11, CAN_TX mapped to PA12
```

CAN1_RX mapped to PG0 , CAN1_TX mapped to PG1   
CAN2_RX mapped to PG11, CAN2_TX mapped to PG12   
```
CANInit(CAN_1000KBPS, 1);  // CAN_RX mapped to PG0 , CAN_TX mapped to PG1
```


CAN1_RX mapped to PB8 , CAN1_TX mapped to PB9   
CAN2_RX mapped to PB12, CAN2_TX mapped to PB13   
```
CANInit(CAN_1000KBPS, 2);  // CAN_RX mapped to PB8, CAN_TX mapped to PB9
```

CAN1_RX mapped to PD0 , CAN1_TX mapped to PD1   
CAN2_RX mapped to PB12, CAN2_TX mapped to PB13   
```
CANInit(CAN_1000KBPS, 3);  // CAN_RX mapped to PD0, CAN_TX mapped to PD1
```

# Serial Output   
The output destination of Serial.print differs depending on the Board Part Number.   
You need to check variant_generic.h for your board.    
https://github.com/stm32duino/Arduino_Core_STM32/blob/main/variants/STM32F4xx/

```
F412C(E-G)U\variant_generic.h(149):   #define PIN_SERIAL_TX         PA2
F412R(E-G)(T-Y)x(P)\variant_generic.h(167):   #define PIN_SERIAL_TX         PA2
F412R(E-G)(T-Y)x(P)\variant_PYBSTICK26_PRO.h(168):   #define PIN_SERIAL_TX         PA2
F412V(E-G)H\variant_generic.h(206):   #define PIN_SERIAL_TX         PA2
F412V(E-G)T\variant_generic.h(206):   #define PIN_SERIAL_TX         PA2
F412Z(E-G)(J-T)\variant_generic.h(239):   #define PIN_SERIAL_TX         PA2
F412Z(E-G)(J-T)\variant_NUCLEO_F412ZG.h(214):   #define PIN_SERIAL_TX         PD8
F413C(G-H)U_F423CHU\variant_generic.h(152):   #define PIN_SERIAL_TX         PA0
F413M(G-H)Y_F423MHY\variant_generic.h(185):   #define PIN_SERIAL_TX         PA0
F413R(G-H)T_F423RHT\variant_generic.h(171):   #define PIN_SERIAL_TX         PA0
F413V(G-H)H_F423VHH\variant_generic.h(210):   #define PIN_SERIAL_TX         PA0
F413V(G-H)T_F423VHT\variant_generic.h(210):   #define PIN_SERIAL_TX         PA0
F413Z(G-H)(J-T)_F423ZH(J-T)\variant_DISCO_F413ZH.h(217):   #define PIN_SERIAL_TX         PG14
F413Z(G-H)(J-T)_F423ZH(J-T)\variant_generic.h(243):   #define PIN_SERIAL_TX         PA0
F413Z(G-H)(J-T)_F423ZH(J-T)\variant_NUCLEO_F413ZH.h(218):   #define PIN_SERIAL_TX         PD8
```
