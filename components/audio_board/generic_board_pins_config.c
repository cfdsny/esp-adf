#include "board.h"

#include "esp_err.h"
#include "esp_log.h"
#include "driver/i2s.h"

static const char *TAG = "GENERIC_BOARD_PINS";

esp_err_t get_i2c_pins(i2c_port_t port, i2c_config_t *i2c_config)
{
    if (i2c_config == NULL) {
        return ESP_ERR_INVALID_ARG;
    }
    if (port != I2C_NUM_0) {
        ESP_LOGE(TAG, "Unsupported I2C port: %d", port);
        i2c_config->sda_io_num = -1;
        i2c_config->scl_io_num = -1;
        return ESP_ERR_NOT_SUPPORTED;
    }

    i2c_config->sda_io_num = (gpio_num_t)I2C_DATA_GPIO;
    i2c_config->scl_io_num = (gpio_num_t)I2C_CLK_GPIO;
    return ESP_OK;
}

esp_err_t get_i2s_pins(int port, board_i2s_pin_t *i2s_config)
{
    if (i2s_config == NULL) {
        return ESP_ERR_INVALID_ARG;
    }
    if (port != I2S_NUM_0) {
        ESP_LOGE(TAG, "Unsupported I2S port: %d", port);
        return ESP_ERR_NOT_SUPPORTED;
    }

    i2s_config->mck_io_num = -1;
    i2s_config->bck_io_num = CONFIG_AUDIO_I2S_BCLK_PIN;
    i2s_config->ws_io_num = CONFIG_AUDIO_I2S_LRCLK_PIN;
    i2s_config->data_out_num = CONFIG_AUDIO_I2S_DOUT_PIN;
    i2s_config->data_in_num = -1;
    return ESP_OK;
}

esp_err_t get_spi_pins(spi_bus_config_t *spi_config, spi_device_interface_config_t *spi_device_interface_config)
{
    if (spi_config == NULL || spi_device_interface_config == NULL) {
        return ESP_ERR_INVALID_ARG;
    }

    spi_config->mosi_io_num = ESP_SD_PIN_CMD;
    spi_config->miso_io_num = ESP_SD_PIN_D0;
    spi_config->sclk_io_num = ESP_SD_PIN_CLK;
    spi_config->quadwp_io_num = -1;
    spi_config->quadhd_io_num = -1;
    spi_device_interface_config->spics_io_num = ESP_SD_PIN_D3;
    return ESP_OK;
}

int8_t get_sdcard_intr_gpio(void) { return SDCARD_INTR_GPIO; }
int8_t get_sdcard_open_file_num_max(void) { return SDCARD_OPEN_FILE_NUM_MAX; }
int8_t get_sdcard_power_ctrl_gpio(void) { return SDCARD_PWR_CTRL; }
int8_t get_auxin_detect_gpio(void) { return -1; }
int8_t get_headphone_detect_gpio(void) { return -1; }
int8_t get_pa_enable_gpio(void) { return PA_ENABLE_GPIO; }
int8_t get_adc_detect_gpio(void) { return -1; }
int8_t get_es7243_mclk_gpio(void) { return -1; }
int8_t get_input_rec_id(void) { return BUTTON_REC_ID; }
int8_t get_input_mode_id(void) { return BUTTON_MODE_ID; }
int8_t get_input_color_id(void) { return -1; }
int8_t get_input_set_id(void) { return BUTTON_SET_ID; }
int8_t get_input_play_id(void) { return BUTTON_PLAY_ID; }
int8_t get_input_volup_id(void) { return BUTTON_VOLUP_ID; }
int8_t get_input_voldown_id(void) { return BUTTON_VOLDOWN_ID; }
int8_t get_reset_codec_gpio(void) { return -1; }
int8_t get_reset_board_gpio(void) { return -1; }
int8_t get_green_led_gpio(void) { return -1; }
int8_t get_blue_led_gpio(void) { return -1; }
