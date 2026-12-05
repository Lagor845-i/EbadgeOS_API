#include "os.h"

extern "C" void* os_api;

void setup() __attribute__((weak));
void loop() __attribute__((weak));

void setup(OS* os) {}

void loop(OS* os) {}

OS* os = nullptr;

extern "C" void app_main(int argc,char** argv) {
  Core* os_functions = static_cast<Core*>(os_api);
  os = new OS(os_functions);
  bool first = true;
  setup(os);
  while(os->get_running()) {
    if (!first) {
      vTaskDelay(pdMS_TO_TICKS(os->get_time_between_loops()));
    } else {first = false;}
    loop(os);
  }
  delete os;
  return;
}