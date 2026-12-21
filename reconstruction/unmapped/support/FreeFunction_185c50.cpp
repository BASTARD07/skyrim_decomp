// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x185c50 Function185c50
// CI hash: 0x185c50 ?Function185c50@@YA_NPEBUContainer185c50@@PEAXPEAH@Z
// Adapted bodies: none
#include "FreeFunction_185c50.h"

// Searches a_self for an entry matching a_key and writes its sign-extended value or -1 to a_outValue.
bool Function185c50(const Container185c50* a_self, void* a_key, std::int32_t* a_outValue)
{
    *a_outValue = -1;
    bool found = false;
    for (Iter185c50 it = a_self->Begin(); !found && it != a_self->End(); ++it) {
        found = (a_key == it.cur->key);
        if (found) {
            *a_outValue = it.cur->value;
        } else {
            *a_outValue = -1;
        }
    }
    return found;
}
