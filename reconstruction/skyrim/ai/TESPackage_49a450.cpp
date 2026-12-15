// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49a450 TESPackage::Function49a450
// CI hash: 0x49a450 ?Function49a450@TESPackage@@QEAA_JXZ
// Adapted bodies: none
#include "TESPackage_49a450.h"

// Convert the location's base float to an integer when its type is 0x18, else ask the location; 0 without a location.
std::int64_t TESPackage::Function49a450()
{
    PackageLocation* location = unk38;
    if (location) {
        PackageRef* ref = location->Function4a4c30();
        if (ref && ref->unk40->unk1A == kBaseTypeFloatSource) {
            return static_cast<std::int64_t>(ref->unk40->Function277a80());
        }
        return location->Function4a55e0();
    }
    return 0;
}
