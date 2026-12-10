#pragma once

#include <lvgl.h>

bool initializeAnalogHardware();
bool probeAds1115();
void pollAnalogInputs();
void createOutputButtons(lv_obj_t *parent);
void createTrackButtons(lv_obj_t *parent);
