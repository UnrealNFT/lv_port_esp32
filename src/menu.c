
#include <lvgl.h>
#include "es8311.h"

static void app_btn_event_cb(lv_event_t * e) {
    const char* app = (const char*)lv_event_get_user_data(e);
    if(app && strcmp(app, "Musique") == 0) {
        es8311_play_mp3("/spiffs/1.mp3");
    }
    // Ajoute ici les actions pour chat, image, news...
}

void menu_create() {
    lv_obj_t * scr = lv_scr_act();
    static const char* apps[] = {"Chat", "Image", "Musique", "News"};
    int n = sizeof(apps)/sizeof(apps[0]);
    for(int i=0; i<n; ++i) {
        lv_obj_t * btn = lv_btn_create(scr);
        lv_obj_set_size(btn, 120, 60);
        lv_obj_align(btn, LV_ALIGN_TOP_MID, 0, 20 + i*70);
        lv_obj_add_event_cb(btn, app_btn_event_cb, LV_EVENT_CLICKED, (void*)apps[i]);
        lv_obj_t * label = lv_label_create(btn);
        lv_label_set_text(label, apps[i]);
    }
}
