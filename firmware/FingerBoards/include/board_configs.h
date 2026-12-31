
#ifndef BOARD_CONFIGS_H
#define BOARD_CONFIGS_H

#pragma once
#if MEGATINYCORE_SERIES == 2
  #define POT_BITS 16   // 2-series supports up to 17 bits
#else
  #define POT_BITS 10   // 0/1-series max with oversampling
#endif

#endif