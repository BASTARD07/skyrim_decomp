// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x17a940 TempLoadGameBuffer::Function17a940
// Adapted bodies: none
#include "TempLoadGameBuffer_17a940.h"

bool TempLoadGameBuffer::Function17a940(std::uint32_t* a_out)
{
    std::uint32_t* out = a_out;
    std::uint32_t formID = 0;
    const bool ok = ReadFormID(formID);
    TESObjectREFR* refr = dynamic_cast<TESObjectREFR*>(TESForm::LookupFormById(formID));
    if (refr && (refr->unk28 & 0x3FF) == 0) {
        *out = kNullHandle;
    } else {
        std::uint32_t handle;
        CreateRefHandle(handle, refr);
        *out = handle;
    }
    return ok;
}
