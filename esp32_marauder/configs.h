#pragma once

#ifndef configs_h
#define configs_h

#define MARAUDER_VERSION "v1.10.0"

// Target
#define MARAUDER_ESP32_30P_18TFT
#define HARDWARE_NAME "ESP32 30P 1.8 TFT"

// Features
#define HAS_TOUCH
#define HAS_BT
#define HAS_SCREEN
#define HAS_MINI_SCREEN
#define HAS_SD
#define USE_SD
#define HAS_NIMBLE_2
#define HAS_IDF_3
#define HAS_DIRECT_UPLOAD
#define HAS_NRF24
#define NRF24_CE_PIN 22
#define NRF24_CSN_PIN 21

// Buffers & PCAP
#define BUF_SIZE (3 * 1024)
#define SNAP_LEN 2324
#define MAX_HTML_SIZE 20000
#define mac_history_len 512
#define mac_history_len_half (mac_history_len / 2)

// Colors
#define TFTGREEN 0x07E0
#define TFTYELLOW 0xFFE0
#define TFTORANGE 0xFDA0
#define TFTRED 0xF800
#define TFT_BLACK 0x0000
#define TFT_WHITE 0xFFFF
#define TFT_GREEN TFTGREEN
#define TFT_CYAN 0x07FF

// SPI & Pins
#define TFT_MISO 19
#define TFT_MOSI 23
#define TFT_SCLK 18
#define TFT_CS 15
#define TFT_DC 2
#define TFT_RST 4
#define TOUCH_CS 27
#define TOUCH_IRQ 33
#define SD_CS 5

// Display & LVGL
#define CHAN_PER_PAGE 7
#define SCREEN_CHAR_WIDTH 26
#define SCREEN_BUFFER
#define MAX_SCREEN_BUFFER 9
#define BANNER_TEXT_SIZE 1
#define TFT_WIDTH 128
#define TFT_HEIGHT 160
#define GRAPH_VERT_LIM (TFT_HEIGHT / 2 - 1)
#define EXT_BUTTON_WIDTH 0
#define SCREEN_ORIENTATION 1
#define CHAR_WIDTH 6
#define SCREEN_WIDTH TFT_HEIGHT
#define SCREEN_HEIGHT TFT_WIDTH
#define HEIGHT_1 TFT_WIDTH
#define WIDTH_1 TFT_WIDTH
#define STANDARD_FONT_CHAR_LIMIT (SCREEN_WIDTH / 6)
#define TEXT_HEIGHT 10
#define BOT_FIXED_AREA 0
#define TOP_FIXED_AREA 16
#define YMAX TFT_HEIGHT
#define minimum(a, b) (((a) < (b)) ? (a) : (b))
#define MENU_FONT NULL
#define BUTTON_SCREEN_LIMIT 6
#define BUTTON_ARRAY_LEN BUTTON_SCREEN_LIMIT
#define STATUS_BAR_WIDTH 12
#define LVGL_TICK_PERIOD 6
#define STATUSBAR_COLOR 0x4A49

// Menu
#define BANNER_TIME 50
#define COMMAND_PREFIX "!"
#define KEY_X (SCREEN_WIDTH / 2)
#define KEY_Y 24
#define KEY_W SCREEN_WIDTH
#define KEY_H 18
#define KEY_SPACING_X 0
#define KEY_SPACING_Y 1
#define KEY_TEXTSIZE 1
#define ICON_W 16
#define ICON_H 16
#define BUTTON_PADDING 6

// Buffer & graph limits
#ifndef DISPLAY_BUFFER_LIMIT
  #define DISPLAY_BUFFER_LIMIT 20
#endif
#ifndef DUAL_BAND_CHANNELS
  #define DUAL_BAND_CHANNELS 51
#endif
#ifndef PKT_HALF
  #define PKT_HALF (HEIGHT_1 / 2)
#endif
#ifndef PKT_AXIS_W
  #define PKT_AXIS_W (SCREEN_WIDTH - 20)
#endif
#define PKT_HALF (HEIGHT_1 / 2)
#define PKT_AXIS_W (SCREEN_WIDTH - 20)

// LED modes
#ifndef MODE_OFF
  #define MODE_OFF 0
#endif
#ifndef MODE_RAINBOW
  #define MODE_RAINBOW 1
#endif
#ifndef MODE_ATTACK
  #define MODE_ATTACK 2
#endif
#ifndef MODE_SNIFF
  #define MODE_SNIFF 3
#endif
#ifndef MODE_CUSTOM
  #define MODE_CUSTOM 4
#endif

// Menu palette aliases (RGB565)
#ifndef TFTLIGHTGREY
  #define TFTLIGHTGREY 0xC618
#endif
#ifndef TFTDARKGREY
  #define TFTDARKGREY 0x7BEF
#endif
#ifndef TFT_FARTGRAY
  #define TFT_FARTGRAY TFTDARKGREY
#endif
#ifndef TFTCYAN
  #define TFTCYAN 0x07FF
#endif
#ifndef TFTMAGENTA
  #define TFTMAGENTA 0xF81F
#endif
#ifndef TFTWHITE
  #define TFTWHITE 0xFFFF
#endif
#ifndef TFTLIME
  #define TFTLIME 0xAFE0
#endif
#ifndef TFTSKYBLUE
  #define TFTSKYBLUE 0x867D
#endif
#ifndef TFTNAVY
  #define TFTNAVY 0x000F
#endif
#ifndef TFTBLUE
  #define TFTBLUE 0x001F
#endif
#ifndef TFTSILVER
  #define TFTSILVER 0xC618
#endif

// Remaining menu palette aliases (RGB565)
#ifndef TFTPURPLE
  #define TFTPURPLE 0x780F
#endif
#ifndef TFTVIOLET
  #define TFTVIOLET 0x915C
#endif
#ifndef TFTGREY
  #define TFTGREY 0xC618
#endif
#ifndef TFTGRAY
  #define TFTGRAY 0xC618
#endif


#endif
