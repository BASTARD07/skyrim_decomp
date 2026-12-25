// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xdd4920 Functiondd4920
// Adapted bodies: none
#include "FreeFunction_dd4920.h"

// Forwards text to the direct target or, if absent, resolves the active weak slot target and appends the text.
void Functiondd4920(Wrapper_dd4920* a_wrapper, const char* a_text, std::intptr_t a_length)
{
    Inner_dd4920* const inner = a_wrapper->inner;
    if (inner->directTarget != nullptr) {
        inner->directTarget->AppendText(a_text, a_length);
        return;
    }

    Host_dd4920* const host = inner->host;
    if (host == nullptr) {
        return;
    }

    Slot_dd4920& slot = host->slots[host->activeSlotIndex];
    WeakProxy_dd4920* const proxy = slot.proxy;
    if (proxy == nullptr) {
        return;
    }

    Target_dd4920* const target = proxy->object;
    if (target != nullptr) {
        ++target->refCount;
        ++target->refCount;
        ReleaseTarget_dd4920(target);
        if (target->GetKind() == 4) {
            target->Prepare();
            target->InsertText(a_text, MeasureText_dd4920(a_text));
            target->AppendText(a_text, -1);
        }
        ReleaseTarget_dd4920(target);
        return;
    }

    if (--proxy->refCount == 0) {
        g_allocator_dd4920->Free(proxy);
    }
    slot.proxy = nullptr;
}
