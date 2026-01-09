/**
 * @file ui_hello_world.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "ui_hello_world.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *  STATIC VARIABLES
 **********************/

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void ui_hello_world_init(const char * asset_path)
{
    ui_hello_world_init_gen(asset_path);

#ifdef LV_EDITOR_PREVIEW
    lv_screen_load(screen_hello_world_create());
#endif
}

/**********************
 *   STATIC FUNCTIONS
 **********************/