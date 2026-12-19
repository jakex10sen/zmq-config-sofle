#include "layer.h"
#include <zephyr/kernel.h>

#if !IS_ENABLED(CONFIG_ZMK_SPLIT) || IS_ENABLED(CONFIG_ZMK_SPLIT_ROLE_CENTRAL)
void draw_layer_status(lv_obj_t *canvas, const struct status_state *state, int draw_count, int x, int y)
{
    // Layer name only; at 6 px per character, 5 characters fill the 32 px width.
    draw_text(canvas, x, y, state->layer_label ? state->layer_label : "");
}
#endif
