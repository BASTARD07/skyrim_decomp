// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151d70 MagicItem::Function151d70
// Adapted bodies: none
#include "MagicItem_151d70.h"

void MagicItem::Function151d70(int a_type, bool a_check, MagicItem** a_out, int* a_count)
{
    int value = static_cast<int>(Sub_147a60(0));
    if ((unk10->flags6B & 1) != 0) {
        return;
    }
    if (value <= *a_count) {
        return;
    }
    if (a_check) {
        if (Sub_147900() <= 0) {
            return;
        }
    }
    if (a_type != 5) {
        SubObject* obj = unk10;
        int limit = obj ? static_cast<int>(obj->unkDC) : 5;
        if (limit != a_type) {
            return;
        }
    }
    *a_out = this;
    *a_count = value;
}
