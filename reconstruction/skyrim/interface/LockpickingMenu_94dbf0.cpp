// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x94dbf0 LockpickingMenu::Function94dbf0
// Adapted bodies: none
#include "LockpickingMenu_94dbf0.h"

void LockpickingMenu::Function94dbf0()
{
    void* p = g_lockpickingMenuUnk3258050;
    if (p) {
        g_lockpickingMenuUnk3258050 = nullptr;
        Callee20c650(p);
    }

    p = g_lockpickingMenuUnk3258058;
    if (p) {
        g_lockpickingMenuUnk3258058 = nullptr;
        Callee20c650(p);
    }

    p = g_lockpickingMenuUnk3258060;
    if (p) {
        g_lockpickingMenuUnk3258060 = nullptr;
        Callee20c650(p);
    }
}
