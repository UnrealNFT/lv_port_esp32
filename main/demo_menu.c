#include "menu.h"
#include "es8311.h"

void create_demo_application(void)
{
    // Initialisation du codec audio
    es8311_init();
    // Création du menu LVGL avec bouton MP3
    menu_create();
}
