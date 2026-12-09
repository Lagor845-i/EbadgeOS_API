#include "core_queues.h"

void systemDebug(string text,QueueHandle_t debug_queue) {
    queuePacket* packet = new queuePacket();
    string* temp = new string(text);
    packet->operation = Print_System_Debug;
    packet->data = temp;
    xQueueSend(debug_queue,&packet,0);
}