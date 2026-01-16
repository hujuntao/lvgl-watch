/**
 * @file ui_assets_gen.c
 */

/*********************
 *      INCLUDES
 *********************/

#include "ui_assets_gen.h"

#if LV_USE_XML
#endif /* LV_USE_XML */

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

/*----------------
 * Translations
 *----------------*/

/**********************
 *  GLOBAL VARIABLES
 **********************/

/*--------------------
 *  Permanent screens
 *-------------------*/

/*----------------
 * Fonts
 *----------------*/

/*----------------
 * Images
 *----------------*/


/*----------------
 * Global styles
 *----------------*/

/*----------------
 * Subjects
 *----------------*/

/**********************
 *      MACROS
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

void ui_assets_init_gen(const char * asset_path)
{
    char buf[256];

    /*----------------
     * Fonts
     *----------------*/

    /*----------------
     * Images
     *----------------*/
    lv_snprintf(buf, 256, "%s%s", asset_path, "images/ui_watch_bg.png");
    ui_watch_bg = lv_strdup(buf);

    lv_snprintf(buf, 256, "%s%s", asset_path, "images/ui_watch_hour.png");
    ui_watch_hour = lv_strdup(buf);

    lv_snprintf(buf, 256, "%s%s", asset_path, "images/ui_watch_min.png");
    ui_watch_min = lv_strdup(buf);

    lv_snprintf(buf, 256, "%s%s", asset_path, "images/ui_watch_sec.png");
    ui_watch_sec = lv_strdup(buf);


    /*----------------
     * Global styles
     *----------------*/

    /*----------------
     * Subjects
     *----------------*/
    /*----------------
     * Translations
     *----------------*/


    /* Register widgets */

    /* Register fonts */


    /* Register subjects */

    /* Register callbacks */


    /* Register all the global assets so that they won't be created again when globals.xml is parsed.
     * While running in the editor skip this step to update the preview when the XML changes */
#if LV_USE_XML && !defined(LV_EDITOR_PREVIEW)
    /* Register images */
    lv_xml_register_image(NULL, "ui_watch_bg", ui_watch_bg);
    lv_xml_register_image(NULL, "ui_watch_hour", ui_watch_hour);
    lv_xml_register_image(NULL, "ui_watch_min", ui_watch_min);
    lv_xml_register_image(NULL, "ui_watch_sec", ui_watch_sec);
#endif

#if LV_USE_XML == 0
    /*--------------------
     *  Permanent screens
     *-------------------*/
    /* If XML is enabled it's assumed that the permanent screens are created
     * manaully from XML using lv_xml_create() */
#endif
}

/* Callbacks */

/**********************
 *   STATIC FUNCTIONS
 **********************/