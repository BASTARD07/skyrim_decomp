// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ee770 Hazard::Function7ee770
// Adapted bodies: none
#include "Hazard_7ee770.h"

void Hazard::Function7ee770()
{
    using SlotFn = RefObj770* (__fastcall*)(void*);
    RefObj770* obj = reinterpret_cast<SlotFn>((*reinterpret_cast<void***>(this))[0x70])(this);
    if (!obj) {
        return;
    }
    if (!fieldC0->fieldA0) {
        return;
    }
    RefObj770* assigned = GenDynamic770(fieldC0->fieldA0, this, obj, true, true, false);
    memberC8 = assigned;
}
