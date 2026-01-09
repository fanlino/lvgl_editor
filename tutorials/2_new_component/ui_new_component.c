/**
 * @file ui_new_component.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "ui_new_component.h"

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

void ui_new_component_init(const char * asset_path)
{
    ui_new_component_init_gen(asset_path);

    /* Add your own custom code here if needed */
    #ifdef LV_EDITOR_PREVIEW
        lv_screen_load(screen_components_create());
    #endif
}

/**********************
 *   STATIC FUNCTIONS
 **********************/