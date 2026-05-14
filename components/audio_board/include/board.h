#ifndef _AUDIO_BOARD_H_
#define _AUDIO_BOARD_H_

#include "sdkconfig.h"
#include "audio_hal.h"
#include "board_pins_config.h"
#include "esp_peripherals.h"
#include "display_service.h"
#include "periph_sdcard.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Project-driven defaults (overridable in project Kconfig). */
#ifndef BOARD_PA_GAIN
#define BOARD_PA_GAIN (10)
#endif

#ifndef SDCARD_OPEN_FILE_NUM_MAX
#define SDCARD_OPEN_FILE_NUM_MAX (5)
#endif

#ifndef SDCARD_INTR_GPIO
#define SDCARD_INTR_GPIO (-1)
#endif

#ifndef SDCARD_PWR_CTRL
#define SDCARD_PWR_CTRL (-1)
#endif

#ifndef ESP_SD_PIN_CLK
#define ESP_SD_PIN_CLK CONFIG_AUDIO_SD_SPI_SCLK_PIN
#endif
#ifndef ESP_SD_PIN_CMD
#define ESP_SD_PIN_CMD CONFIG_AUDIO_SD_SPI_MOSI_PIN
#endif
#ifndef ESP_SD_PIN_D0
#define ESP_SD_PIN_D0 CONFIG_AUDIO_SD_SPI_MISO_PIN
#endif
#ifndef ESP_SD_PIN_D1
#define ESP_SD_PIN_D1 (-1)
#endif
#ifndef ESP_SD_PIN_D2
#define ESP_SD_PIN_D2 (-1)
#endif
#ifndef ESP_SD_PIN_D3
#define ESP_SD_PIN_D3 CONFIG_AUDIO_SD_SPI_CS_PIN
#endif
#ifndef ESP_SD_PIN_D4
#define ESP_SD_PIN_D4 (-1)
#endif
#ifndef ESP_SD_PIN_D5
#define ESP_SD_PIN_D5 (-1)
#endif
#ifndef ESP_SD_PIN_D6
#define ESP_SD_PIN_D6 (-1)
#endif
#ifndef ESP_SD_PIN_D7
#define ESP_SD_PIN_D7 (-1)
#endif
#ifndef ESP_SD_PIN_CD
#define ESP_SD_PIN_CD (-1)
#endif
#ifndef ESP_SD_PIN_WP
#define ESP_SD_PIN_WP (-1)
#endif

#ifndef I2C_CLK_GPIO
#define I2C_CLK_GPIO CONFIG_LCD_SCL_PIN
#endif
#ifndef I2C_DATA_GPIO
#define I2C_DATA_GPIO CONFIG_LCD_SDA_PIN
#endif

#ifndef PA_ENABLE_GPIO
#define PA_ENABLE_GPIO (-1)
#endif

#ifndef BUTTON_VOLUP_ID
#define BUTTON_VOLUP_ID (0)
#endif
#ifndef BUTTON_VOLDOWN_ID
#define BUTTON_VOLDOWN_ID (1)
#endif
#ifndef BUTTON_SET_ID
#define BUTTON_SET_ID (2)
#endif
#ifndef BUTTON_PLAY_ID
#define BUTTON_PLAY_ID (3)
#endif
#ifndef BUTTON_MODE_ID
#define BUTTON_MODE_ID (4)
#endif
#ifndef BUTTON_REC_ID
#define BUTTON_REC_ID (5)
#endif

#ifndef WS2812_LED_GPIO_PIN
#define WS2812_LED_GPIO_PIN (-1)
#endif
#ifndef WS2812_LED_BAR_NUMBERS
#define WS2812_LED_BAR_NUMBERS (0)
#endif

struct audio_board_handle {
    audio_hal_handle_t audio_hal;
};
typedef struct audio_board_handle *audio_board_handle_t;

audio_board_handle_t audio_board_init(void);
audio_hal_handle_t audio_board_codec_init(void);
display_service_handle_t audio_board_led_init(void);
esp_err_t audio_board_sdcard_init(esp_periph_set_handle_t set, periph_sdcard_mode_t mode);
esp_err_t audio_board_key_init(esp_periph_set_handle_t set);
audio_board_handle_t audio_board_get_handle(void);
esp_err_t audio_board_deinit(audio_board_handle_t audio_board);
int8_t get_ws2812_gpio_pin(void);
int get_ws2812_num(void);

#ifdef __cplusplus
}
#endif

#endif
