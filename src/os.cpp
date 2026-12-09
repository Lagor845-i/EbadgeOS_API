#include "os.h"

OS::OS(Core* system_core):_system_core(system_core) {}

bool OS::get_running() {
    return running;
}

void OS::set_time_between_loops(int ms) {
    time_between_loops = ms;
}

int OS::get_time_between_loops() {
    return time_between_loops;
}

void OS::delay(int ms) {
    _system_core->functions.sleep(ms);
}

void OS::debug(string text) {
    queuePacket* packet = new queuePacket();
    string* temp = new string(text);
    packet->operation = Print_App_Debug;
    packet->data = temp;
    xQueueSend(_system_core->queues.debug_manager,&packet,0);
}

//Display Functions

/*
Covers the entire screen with an error message.
*/
void OS::display_error(string text) {
    queuePacket* packet = new queuePacket();
    string* temp = new string(text);
    packet->operation = Display_Error;
    packet->data = temp;
    xQueueSend(_system_core->queues.display_manager,&packet,0);
}

//Application Management

/*
Exits current app and starts a chosen one.
Needs to be put at the end of the loop function.
Changes [running] to false.
*/
void OS::switch_app(string app_loc) {
    queuePacket* packet = new queuePacket();
    string* temp = new string(app_loc);
    packet->operation = BOOT_APP_FILE;
    packet->data = temp;
    xQueueSend(_system_core->queues.application_manager,&packet,0);
    running = false;
}

/*
Exits current app to main menu
Needs to be put at the end of the loop function.
Changes [running] to false.
*/
void OS::exit() {
    queuePacket* packet = new queuePacket();
    string* temp = new string(BOOT_MENU);
    packet->operation = BOOT_APP_FILE;
    packet->data = temp;
    xQueueSend(_system_core->queues.application_manager,&packet,0);
    running = false;
}