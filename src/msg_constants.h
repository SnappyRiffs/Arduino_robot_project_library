#ifndef MSG_CONSTANTS_H
#define MSG_CONSTANTS_H

#include <lv_api_map_v9_0.h>
#include <lv_api_map_v9_1.h>
#include <lv_api_map_v9_2.h>
#include <lv_api_map_v9_3.h>
#include <lv_conf_internal.h>
#include <lv_conf_kconfig.h>
#include <lv_init.h>
#include <lvgl_private.h>
#include <lvgl.h>

class msg_constants {
public:
    lv_obj_t *msg_label;
    unsigned long msg_start_time;
    unsigned long msg_duration;

    // Constructor
    msg_constants();
};

#endif 
