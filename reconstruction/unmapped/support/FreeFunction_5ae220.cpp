// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5ae220 Function5ae220
// CI hash: 0x5ae220 ?Function5ae220@@YAXPEAUOwner_5ae220@@@Z
#include "FreeFunction_5ae220.h"

// Copies the owner's pointer vector and dispatches it with event code 0x32.
// noexcept: target unwind table records a __std_terminate state across the vector copy, call and cleanup.
static inline void CopyAndDispatch_5ae220(Owner_5ae220* a_self) noexcept
{
    const std::size_t count = static_cast<std::size_t>(a_self->items08.last08 - a_self->items08.first00);
    PtrVec_5ae220     copy;
    if (count != 0) {
        if (count > static_cast<std::size_t>(-1) / sizeof(void*)) {
            ThrowBadArrayNewLen_5ae220();
        }
        const std::size_t bytes = count * sizeof(void*);
        void** const      buf = static_cast<void**>(AllocRaw_5ae220(bytes));
        copy.first00 = buf;
        copy.end10 = buf + count;
        const char* const lastByte = reinterpret_cast<const char*>(a_self->items08.last08);
        const char* const firstByte = reinterpret_cast<const char*>(a_self->items08.first00);
        const std::size_t copyBytes = static_cast<std::size_t>(lastByte - firstByte);
        std::memmove(buf, firstByte, copyBytes);
        copy.last08 = reinterpret_cast<void**>(reinterpret_cast<char*>(buf) + copyBytes);
    }
    Dispatch_5ae220(0x32, copy);
    if (copy.first00) {
        const std::size_t cap = static_cast<std::size_t>(copy.end10 - copy.first00);
        FreeVec_5ae220(copy.first00, cap * sizeof(void*));
    }
}

// Copies the owner's pointer vector and passes it to the dispatch callback with event code 0x32.
void Function5ae220(Owner_5ae220* a_self)
{
    CopyAndDispatch_5ae220(a_self);
}
