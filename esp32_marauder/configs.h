// Scan & device info constants
#ifndef TRACK_EVICT_SEC
  #define TRACK_EVICT_SEC 60
#endif
#ifndef FCC_ID
  #define FCC_ID "ESP32-30P"
#endif
#ifndef HOP_DELAY
  #define HOP_DELAY 1
#endif

// Backlight pin (SPI: 18/19/23, TFT: 15/2/4, Touch: 27/33, SD: 5, NRF24: 22/21)
#ifndef TFT_BL
  #define TFT_BL 32
#endif

// Settings JSON buffer size
#ifndef JSON_SETTING_SIZE
  #define JSON_SETTING_SIZE 4096
#endif
