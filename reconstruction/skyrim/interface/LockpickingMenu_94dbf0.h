// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LockpickingMenu, LockpickingMenu::Function94dbf0: GUESS(low); the owner is named by the unit, the function has no known name
// Callee20c650: GUESS(low); release helper at 0x20c650, declared only
// g_lockpickingMenuUnk3258050, g_lockpickingMenuUnk3258058, g_lockpickingMenuUnk3258060: GUESS(low); global pointers cleared by this function
#pragma once

#include <cstddef>

void Callee20c650(void* a_ptr);  // callee at 0x20c650, declared only

extern void* g_lockpickingMenuUnk3258050;
extern void* g_lockpickingMenuUnk3258058;
extern void* g_lockpickingMenuUnk3258060;

class LockpickingMenu
{
public:
    static void Function94dbf0();  // compared: 0x94dbf0
};
