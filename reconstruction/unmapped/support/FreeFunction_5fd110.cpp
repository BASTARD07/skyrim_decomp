// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5fd110 Function5fd110
// Adapted bodies: none.
#include "FreeFunction_5fd110.h"

#include <cstring>

// Finds and unlinks the matching node, dispatches its callback or cleanup, copies its metadata, and destroys it.
bool Function5fd110(std::uint32_t id, const char* name, Node_5fd110** headPtr, OutInfo_5fd110* out, void* context)
{
    Node_5fd110* prev = nullptr;
    for (Node_5fd110* cur = *headPtr; cur != nullptr; prev = cur, cur = cur->next) {
        if (cur->id != id) {
            continue;
        }
        const char* curName = cur->name.c_str();
        if (name != nullptr) {
            if (_stricmp(curName, name) != 0) {
                continue;
            }
        } else if (cur->name.data != nullptr) {
            continue;
        }

        if (cur->callback != nullptr) {
            NotifyCallback_5fd110(cur->target, cur->callback, context);
        } else {
            ClearTarget_5fd110(g_manager_5fd110, cur->target);
        }

        if (prev == nullptr) {
            *headPtr = cur->next;
        } else {
            prev->next = cur->next;
        }

        out->field00 = cur->field18;
        out->field04 = cur->field1C;
        SetString_5fd110(&out->text, cur->text.c_str(), 0U);
        DestroyNode_5fd110(cur, 1U);
        return true;
    }

    return false;
}
