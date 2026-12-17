#include <linux/module.h>
#include <linux/types.h>
#include "lct_tp_info.h"

typedef struct touchscreen_earphone_plugin_data {
	bool valid;
	bool earphone_plugged_in;
	void (*event_callback)(void);
} touchscreen_earphone_plugin_data_t;

touchscreen_earphone_plugin_data_t g_touchscreen_earphone_pulgin = {0};
EXPORT_SYMBOL(g_touchscreen_earphone_pulgin);

unsigned char fusion_id_front[96] = {0};
EXPORT_SYMBOL(fusion_id_front);

unsigned char sn_front[96] = {0};
EXPORT_SYMBOL(sn_front);

char mtk_tp_info[128] = "icnl9916_spi";
EXPORT_SYMBOL(mtk_tp_info);

char mtk_tp_version[128] = "0x0000";
EXPORT_SYMBOL(mtk_tp_version);

void cts_set_prox_lcd_reset_gpio_keep_high(bool en)
{
}
EXPORT_SYMBOL(cts_set_prox_lcd_reset_gpio_keep_high);
