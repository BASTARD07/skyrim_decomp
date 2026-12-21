// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a62a0 TempLoadGameBuffer::sub_1407F6BA0
// Adapted bodies: none
#include "TempLoadGameBuffer_8a62a0.h"

void TempLoadGameBuffer::sub_1407F6BA0(LoadedReference* a_out)
{
    TESObjectREFR* ref;
    {
        std::uint32_t formId = 0;
        ReadFormIdFromBuffer(&formId);
        ref = dynamic_cast<TESObjectREFR*>(TESForm::LookupFormById(formId));
    }
    a_out->ref = ref;
    return a_out->timeStamp.LoadGame(this);
}
