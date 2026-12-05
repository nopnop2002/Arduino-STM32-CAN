#pragma once

//------------------------------------------------------------------------------
//   Settings for STM32U585
//------------------------------------------------------------------------------

#define HAS_PROGRAMMABLE_FDCAN_RAM_SECTIONS (false)

//------------------------------------------------------------------------------

#include <stm32u5xx_ll_rcc.h>

//------------------------------------------------------------------------------

inline uint32_t fdcanClock (void) {
  if (!__HAL_RCC_FDCAN1_IS_CLK_ENABLED ()) { // Is not enabled ?
    //--- Configure the FDCAN clock source
    RCC_PeriphCLKInitTypeDef PeriphClkInit = {0};
    PeriphClkInit.PeriphClockSelection = RCC_PERIPHCLK_FDCAN1;
    PeriphClkInit.Fdcan1ClockSelection = RCC_FDCAN1CLKSOURCE_PLL1;
    if (HAL_RCCEx_PeriphCLKConfig(&PeriphClkInit) != HAL_OK) {
      Serial.println("HAL_RCCEx_PeriphCLKConfig fail");
      while(true);
    }
    //--- Enable CAN clock
    __HAL_RCC_FDCAN1_CLK_ENABLE () ;
    //--- Reset CAN peripherals
    __HAL_RCC_FDCAN1_FORCE_RESET () ;
    __HAL_RCC_FDCAN1_RELEASE_RESET () ;
    //--- Select CAN clock
    //LL_RCC_SetFDCANClockSource (RCC_FDCANCLKSOURCE_PLL2Q) ;
  }
  //return HAL_RCC_GetPCLK1Freq () ;
  return HAL_RCCEx_GetPeriphCLKFreq(RCC_PERIPHCLK_FDCAN1) ;
}
//------------------------------------------------------------------------------
