// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// 0xf972a0 NiExtraDataController::Functionf972a0
// Adapted bodies: none
#include "NiExtraDataController_f972a0.h"

bool NiExtraDataController::Functionf972a0(ArgF972* a_arg)
{
    if (!a_arg) {
        return false;
    }
    NodeF972* node = a_arg->GetNodeF972();
    if (!node) {
        return false;
    }
    while (node && node != &g_sentinelF972) {
        node = node->next;
        if (!node) {
            return false;
        }
    }
    if (nameString.Functioneb1270()) {
        return false;
    }
    for (std::uint16_t i = 0; i < a_arg->count; ++i) {
        void* elem = a_arg->array[i];
        HolderF972* holder = Functionef9b40(elem);
        if (holder->value == nameString.str) {
            return true;
        }
    }
    return false;
}
