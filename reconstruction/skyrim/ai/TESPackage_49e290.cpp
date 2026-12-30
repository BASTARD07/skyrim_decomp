// Source exposure: mixed (pinned image listing, the image's run-time type information, community declarations, CrashLogger PDB names and the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling function, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp:300-339 is the same function of a later game, TESPackage::GetPackageRadiusActorToLocation (read while drafting; CC0-1.0)
// 0x49e290 TESPackage::GetPackageRadiusActorToLocation
// Adapted bodies: TESPackage::GetPackageRadiusActorToLocation (src/f4staging/f4blk_140710000_e_o2.cpp:300-339), momusdigital/f4_decomp@ac7151ed (CC0-1.0). Changes: the names, the form type of an actor, the two marker objects, and the default distance, which this game reads from memory.
// kFurnitureDistance, kSleepingDistance, kMarkerDistance, kReachDistance, kSleeping, kNearSelf: GUESS(low)
#include "TESPackage_49e290.h"

constexpr std::int32_t  kFurnitureDistance = 10;
constexpr std::int32_t  kSleepingDistance = 90;
constexpr std::int32_t  kMarkerDistance = 20;
constexpr std::int32_t  kReachDistance = 20;  // added to the size of the reference
constexpr std::uint32_t kSleeping = 7;        // a sit and sleep state
constexpr std::int32_t  kNearSelf = 3;        // a kind of location

// How close an actor has to get to the location of the package. The location's own radius counts first; when it is zero, the
// distance depends on what stands at the location. Zero without a location.
float TESPackage::GetPackageRadiusActorToLocation(Actor* a_actor, bool a_secondLocation)
{
    PackageLocation* const location = a_secondLocation ? GetDataLocation() : packLoc;
    if (location) {
        // NOTE: original reads the radius twice and overwrites the first value below.
        float        radius = static_cast<float>(location->GetRadius());
        std::int32_t distance = location->GetRadius();
        if (distance == 0) {
            TESObjectREFR* const reference = location->Function4a4c30(a_actor);
            if (reference) {
                Actor* const actor = reference->AsActor();
                if (reference->Function2ffa40()) {
                    distance = kFurnitureDistance;
                } else if (actor) {
                    if (actor->GetSitSleepState() == kSleeping) {
                        distance = kSleepingDistance;
                    } else {
                        distance = static_cast<std::int32_t>(reference->Function2eeba0()) + kReachDistance;
                    }
                } else if (reference->baseObject == g_markerBase31df270 || reference->baseObject == g_markerBase31df268) {
                    distance = kMarkerDistance;
                } else {
                    distance = static_cast<std::int32_t>(reference->Function2eeba0()) + kReachDistance;
                }
                if (distance < 0) {
                    distance = 0;
                }
            } else if (location->GetLocType() == kNearSelf) {
                distance = kFurnitureDistance;
            }
        }
        if (distance) {
            radius = static_cast<float>(distance);
        } else {
            radius = g_defaultDistance20a0280;
        }
        return radius;
    }
    return 0.0f;
}
