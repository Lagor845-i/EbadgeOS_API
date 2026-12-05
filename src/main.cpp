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
  setup(os);
  while(os->running) {
    loop(os)
  }
  delete os;
  return;
}