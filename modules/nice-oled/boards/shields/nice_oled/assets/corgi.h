#ifndef _CORGI_H
#define _CORGI_H

#ifdef __cplusplus
extern "C" {
#endif

#include "lvgl.h"

/* Corgi head tilting +/-12 degrees. Generated from a 32x34 portrait outline, rotated 90 deg
 * clockwise into the 69x68 layout the animation widget blits (visible rows 18-49). */

LV_IMG_DECLARE(corgi_m12);
LV_IMG_DECLARE(corgi_m11);
LV_IMG_DECLARE(corgi_m10);
LV_IMG_DECLARE(corgi_m08);
LV_IMG_DECLARE(corgi_m07);
LV_IMG_DECLARE(corgi_m05);
LV_IMG_DECLARE(corgi_m02);
LV_IMG_DECLARE(corgi_p00);
LV_IMG_DECLARE(corgi_p02);
LV_IMG_DECLARE(corgi_p05);
LV_IMG_DECLARE(corgi_p07);
LV_IMG_DECLARE(corgi_p08);
LV_IMG_DECLARE(corgi_p10);
LV_IMG_DECLARE(corgi_p11);
LV_IMG_DECLARE(corgi_p12);

#define CORGI_FRAME_COUNT 32
extern const lv_img_dsc_t *corgi_imgs[CORGI_FRAME_COUNT];

#ifdef __cplusplus
} /* extern "C" */
#endif
#endif /* _CORGI_H */
