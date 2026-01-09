/**
 * @file examples.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "examples.h"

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

void examples_init(const char * asset_path)
{
    examples_init_gen(asset_path);

#ifdef LV_EDITOR_PREVIEW
    lv_screen_load(elements_create());
#endif
}

/**********************
 *   STATIC FUNCTIONS
 **********************/