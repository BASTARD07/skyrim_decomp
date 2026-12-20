// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x472e20 BGSProcedureForceGreet::Function472e20
// Adapted bodies: none
#include "BGSProcedureForceGreet_472e20.h"

namespace
{
// Resolve a stored handle against the global handle table entry.
inline bool ResolveHandle(std::uint32_t a_raw)
{
    std::uint32_t        index = a_raw & 0xFFFFFu;
    const HandleEntry&   entry = g_handleTable[index];
    if ((entry.flags & (1u << 26)) != 0 && ((entry.flags ^ a_raw) & 0x3F00000u) == 0) {
        return (entry.ptr->handleRefCount >> 11) == index;
    }
    return false;
}
}

void BGSProcedureForceGreet::Function472e20(Context* a_context)
{
    if (!a_context->inner->actor->currentProcess)
        return;
    Holder* holder = a_context->holder;
    if (ResolveHandle(holder->handle)) {
        holder->Function463150(a_context);
        return;
    }
    InitExecState(*a_context);
    if (ResolveHandle(holder->handle))
        holder->Function463150(a_context);
}
