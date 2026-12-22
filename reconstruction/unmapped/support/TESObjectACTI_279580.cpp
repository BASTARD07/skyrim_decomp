// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x279580 TESObjectACTI::TESObjectACTI
// Adapted bodies: none
#include "TESObjectACTI_279580.h"

// Constructs a TESObjectACTI form, initializes its six base components, sets form type 0x18, and clears trailing members.
TESObjectACTI::TESObjectACTI() :
    ActiBoundAnimBase(),
    ActiFullNameBase(),
    ActiModelBase(),
    ActiDestructBase(),
    ActiOpenCloseBase(),
    ActiKeywordBase()
{
    formType1A = 0x18u;
    fieldA8 = 0u;
    fieldB0 = 0u;
    fieldB8 = 0u;
    fieldC0 = 0u;
    SetFormFlag(true);
}
