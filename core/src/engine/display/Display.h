//
// Created by 최지오 on 25. 11. 4..
//

#ifndef KBOS_DISPLAY_H
#define KBOS_DISPLAY_H

#include "../src/engine/pin/Pin.h"

typedef struct {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
} LCDPixel;

extern void displayInit(void);

extern void display0Task(void* args);

extern void display1Task(void* args);

extern void display2Task(void* args);

#endif //KBOS_DISPLAY_H
