// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3c92a0 Function3c92a0
// Adapted bodies: none.
#include "FreeFunction_3c92a0.h"

// Resolve a stored identifier and keep only records of the expected kind.
void Function3c92a0(void* owner, std::uintptr_t& slot, const void* context)
{
    if (!slot || !context)
        return;

    unsigned id = static_cast<unsigned>(slot);
    adjustId_3c92a0(id, sourceFile_3c92a0(owner, -1));
    Record_3c92a0* record = lookup_3c92a0(id);
    if (record && record->kind == 0x5B)
        slot = reinterpret_cast<std::uintptr_t>(record);
    else
        slot = 0;
}
