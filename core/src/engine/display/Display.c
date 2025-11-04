//
// Created by 최지오 on 25. 11. 4..
//

#include "Display.h"

#include <stdbool.h>

#include "cmsis_os2.h"

osThreadId_t display0TaskHandle;
const osThreadAttr_t display0TaskAttribute = {
    .name = "display0Task",
    .stack_size = 128U * 8U,
    .priority = osPriorityLow
};
osThreadId_t display1TaskHandle;
const osThreadAttr_t display1TaskAttribute = {
    .name = "display1Task",
    .stack_size = 128U * 8U,
    .priority = osPriorityLow1
};
osThreadId_t display2TaskHandle;
const osThreadAttr_t display2TaskAttribute = {
    .name = "display2Task",
    .stack_size = 128U * 8U,
    .priority = osPriorityLow2
};


void displayInit(void) {
    display0TaskHandle = osThreadNew(display0Task, NULL, &display0TaskAttribute);
    display1TaskHandle = osThreadNew(display1Task, NULL, &display1TaskAttribute);
    display2TaskHandle = osThreadNew(display2Task, NULL, &display2TaskAttribute);
}

void display0Task(void* args) {
    // ReSharper disable once CppDFAEndlessLoop
    while (true) {}
}

void display1Task(void* args) {
    // ReSharper disable once CppDFAEndlessLoop
    while (true) {}
}

void display2Task(void* args) {
    // ReSharper disable once CppDFAEndlessLoop
    while (true) {}
}
