#pragma once

#include <string>
#include <cstdint>

//Wifi

struct SSIDS {
    std::string* ssids[10];
    int amount;
};

struct packet {
    std::string Ip_address = "";
    int port;
    std::string data = "";
};

struct downloadRequest {
    std::string link;
    std::string download_location;
};


//Audio

struct SoundByte {
    unsigned int frequency;
    int time_ms;
};

//File System

struct queueFile {
    std::string file_name;
    uint8_t* data;
};

//Display

struct draw_string {
    std::string text;
    uint16_t color;
    int x;
    int y;
};


struct draw_pixel {
    int x;
    int y;
    uint16_t color;
};

struct draw_line {
    int x0;
    int y0;
    int x1;
    int y1;
    uint16_t color;
};

struct draw_circle {
    int x;
    int y;
    int r;
    uint16_t color;
};

struct draw_rectangle {
    int x0;
    int y0;
    int x1;
    int y1;
    uint16_t color;
};