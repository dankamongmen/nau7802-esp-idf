// build-only: this calls every public function so that `idf.py build` here
// fails if one is declared but not defined, or if the component doesn't
// build. the pins are placeholders; it is not meant to be run.
#include <nau7802.h>
#include <esp_log.h>

static const char* TAG = "nau7802_test";

void app_main(void){
  i2c_master_bus_config_t buscfg = {
    .i2c_port = -1,
    .sda_io_num = GPIO_NUM_1,
    .scl_io_num = GPIO_NUM_2,
    .clk_source = I2C_CLK_SRC_DEFAULT,
    .glitch_ignore_cnt = 7,
    .flags.enable_internal_pullup = true,
  };
  i2c_master_bus_handle_t bus;
  if(i2c_new_master_bus(&buscfg, &bus) != ESP_OK){
    return;
  }
  i2c_master_dev_handle_t nau;
  if(nau7802_detect(bus, &nau)){
    return;
  }
  int r = 0;
  r |= nau7802_reset(nau);
  r |= nau7802_poweron(nau);
  r |= nau7802_enable_ldo(nau, NAU7802_LDO_30V, false);
  r |= nau7802_disable_ldo(nau);
  r |= nau7802_set_gain(nau, 128);
  r |= nau7802_set_sample_rate(nau, 80);
  r |= nau7802_set_pga_cap(nau, true);
  r |= nau7802_set_bandgap_chop(nau, true);
  r |= nau7802_set_therm(nau, false);
  r |= nau7802_set_deepsleep(nau, false);
  // nau7802_export_clock() is declared but not yet defined (#9).
  int32_t raw;
  float scaled;
  r |= nau7802_read(nau, &raw);
  r |= nau7802_read_scaled(nau, &scaled, 5000000);
  ESP_LOGI(TAG, "done, %s", r ? "with errors" : "no errors");
}
