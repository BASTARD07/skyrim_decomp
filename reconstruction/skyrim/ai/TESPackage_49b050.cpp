// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_140710000_b_o2.cpp:591 and f4blk_140710000_7_o2.cpp:1254; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_b_o2.cpp:591
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_o2.cpp:1254
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49b050 TESPackage::GetSecondLocationReference
// Adapted bodies: TESPackage::GetSecondLocationReference and TESPackage::GetPackageSecondLocation, from f4blk_140710000_b_o2.cpp:591 and f4blk_140710000_7_o2.cpp:1254 (CC0-1.0); ObjectRefHandle's copying constructor follows the handles of the sibling
#include "TESPackage_49b050.h"

// Finds the reference that stands for the package's second place, as seen by one actor.
TESObjectREFR* TESPackage::GetSecondLocationReference(Actor* apActor)
{
    PackageLocation* location = GetPackageSecondLocation();
    TESObjectREFR*   reference = nullptr;
    if (location && location->GetLocType() != PackageLocation::kNearPackageStartLocation) {
        switch (location->GetLocType()) {
        case PackageLocation::kNearReference:
            if (location->GetLocReference()) {
                reference = location->GetLocReference();
            }
            break;
        case PackageLocation::kNearLinkedReference:
            if (apActor && apActor->GetLinkedRef(nullptr)) {
                reference = apActor->GetLinkedRef(nullptr);
            }
            break;
        case PackageLocation::kNearEditorLocation:
            reference = apActor;
            break;
        case PackageLocation::kObjectID:
        case PackageLocation::kObjectType:
            if (apActor && apActor->currentProcess && apActor->currentProcess->GetPackageThatIsRunning() == this) {
                const RefrPointer spref(apActor->currentProcess->GetSecondGenericLocation());
                reference = spref ? spref.get() : apActor;
            }
            break;
        }
    } else if (apActor) {
        reference = apActor;
    }
    return reference;
}
