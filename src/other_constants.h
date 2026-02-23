#ifndef OTHER_CONSTANTS_H
#define OTHER_CONSTANTS_H

#include <lv_api_map_v9_0.h>
#include <lv_api_map_v9_1.h>
#include <lv_api_map_v9_2.h>
#include <lv_api_map_v9_3.h>
#include <lv_conf_internal.h>
#include <lv_conf_kconfig.h>
#include <lv_init.h>
#include <lvgl_private.h>
#include <lvgl.h>
#include <vector>
class other_constants
{
public:
    // Constructor
    other_constants();

    lv_obj_t *screen_buttons;
    std::vector<const char *> program;
};
#endif // OTHER_CONSTANTS_H