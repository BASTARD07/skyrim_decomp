// Source exposure: mixed (community headers; CrashLogger PDB name(s); the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with CommonLibSSE-NG layout declarations.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x681110 Actor::Function681110
#include "Actor_681110.h"

// Toggle a 32-bit flag mask in place.
static inline void SetPackFlag(std::uint32_t& a_flags, std::uint32_t a_mask, bool a_enable)
{
    if (a_enable) {
        a_flags |= a_mask;
    } else {
        a_flags &= ~a_mask;
    }
}

// Builds and submits a landing package of type 0x27 under allocation context 0x70 and stops active fly-land movement.
void Actor::Function681110(PackageLocation* a_loc, bool a_flag1, bool a_flag2)
{
    AutoMemContext context(0x70);
    if (loadedData && loadedData->HasFlag13()) {
        TESPackage* package = Function496a80(0x27);
        if (a_flag1) {
            package->packData.packageSpecificFlags |= 0x800u;
        } else {
            package->packData.packageSpecificFlags &= static_cast<std::uint16_t>(~0x800u);
        }
        if (a_flag2) {
            package->packData.packageSpecificFlags |= 0x1000u;
        } else {
            package->packData.packageSpecificFlags &= static_cast<std::uint16_t>(~0x1000u);
        }
        SetPackFlag(package->packData.packFlags, 2u, false);
        SetPackFlag(package->packData.packFlags, 4u, true);
        package->SetLocation(a_loc);
        package->procedureType = 0x2F;
        currentProcess->ComputeLastTimeProcessed();
        Unk_DF(package, true, true);

        BSTSmartPointer<BSPathingRequest> reqPtr;
        GetActorMover()->GetCurrentPathingRequest(reqPtr);
        if (reqPtr && reqPtr->GetType() == PathingRequestFlyLand::GetStaticType()) {
            StopMovement();
        }
    }
}
