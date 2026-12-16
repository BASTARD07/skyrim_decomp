// Source exposure: mixed (local binary analysis and public names).
// Code origin: original reconstruction from the pinned image listing for SetUpDependencies; IsTransformValueSupported synthesized from the bounded const-return leaf template.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. IsTransformValueSupported is synthesized from the bounded leaf template; SetUpDependencies is an original reconstruction from the listed calls.
// NiLookAtInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SetUpDependencies: CRASHLOGGER_PDB(59818@2026.10.24); original reconstruction from the pinned listing
// 0xf80ca0 NiLookAtInterpolator::IsTransformValueSupported
// 0xf80e10 NiLookAtInterpolator::SetUpDependencies
#include "NiLookAtInterpolator.h"
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiLookAtInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

bool NiLookAtInterpolator::SetUpDependencies()
{
    if (lookAt->name.value) {
        targetName.Copy(BSFixedString(lookAt->name.value));
        lookAt = nullptr;
        return true;
    }
    targetName.Copy(emptyLookAtName);
    return false;
}

