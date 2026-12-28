// Source exposure: mixed (sibling sources; the sibling symbol map; the pinned image listing; the sources of the included headers: community declarations, CrashLogger PDB names, run-time type information).
// Code origin: adapted from the cited sibling; layout, names and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_4_f2.cpp:108
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_2_f5_mbsscraparray-bstarray-nipoint2-nipoint3copy-nipoint3ops-nipoint3.cpp:201 resembles CombatTargetLocationAngle::AngularDistance (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: CombatTargetLocationAngle::AngularDistance, from the cited block (CC0-1.0), which leaves the absolute value to the caller; operator==, from the merged skyrim/ai/combat/CombatGroup_821930.h
// CombatTargetReservation, CanReserveTarget, uiTargetID, ArcArray, CombatTargetLocationAngle, AngularDistance, fAngle, fWidth, fStart, fEnd, CombatArcReservation, angle, actor, CombatTargetArc, reservation, CombatArcArray, difference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CopyTo: SYMBOLS(tesv-2013-map); as in the merged bscore/BSTArray_ce0a20.h
// ReleaseArc, kPi, kTwoPi, a_actor, a_angle, a_direction, a_arcs, a_index, a_to, a_lhs, a_rhs: GUESS(low)
// BSTArray, BSScrapArray: from bscore/BSScrapArray.h, labelled there
// BSPointerHandle, _handle: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class Actor;

constexpr float kPi = 3.14159265f;
constexpr float kTwoPi = 6.28318548f;

// Whether two handles name the same object.
template <class T>
inline bool operator==(const BSPointerHandle<T>& a_lhs, const BSPointerHandle<T>& a_rhs)
{
    return a_lhs._handle == a_rhs._handle;
}

// A span of directions around a combat target, in radians.
class CombatTargetLocationAngle
{
public:
    // How far a direction lies from the middle of the span, the short way round. a_direction tells the side: 1 or -1, or 0
    // for the middle itself.
    float AngularDistance(float a_angle, float& a_direction) const
    {
        float difference = a_angle - fAngle;
        a_direction = 0.0f;
        if (difference != 0.0f) {
            a_direction = 1.0f;
            if (difference < 0.0f) {
                if (difference > -kPi) {
                    a_direction = -1.0f;
                } else {
                    difference += kTwoPi;
                }
            } else if (difference > kPi) {
                a_direction = -1.0f;
                difference = kTwoPi - difference;
            }
        }
        return std::fabs(difference);
    }

    float fAngle;  // 00; the middle
    float fWidth;  // 04
    float fStart;  // 08
    float fEnd;    // 0C
};
static_assert(sizeof(CombatTargetLocationAngle) == 0x10, "CombatTargetLocationAngle size");

// The span that one attacker has taken.
struct CombatArcReservation
{
    CombatTargetLocationAngle angle;  // 00
    BSPointerHandle<Actor>    actor;  // 10
};
static_assert(offsetof(CombatArcReservation, actor) == 0x10, "CombatArcReservation::actor offset");

// One piece of the circle around the target: taken when it has a reservation, else free.
class CombatTargetArc : public CombatTargetLocationAngle
{
public:
    CombatArcReservation* reservation;  // 10
};
static_assert(sizeof(CombatTargetArc) == 0x18, "CombatTargetArc size");

// The pieces of the circle around a target.
class CombatArcArray : public BSTArray<CombatTargetArc>
{
public:
    // Makes a_to a copy of this array. False without memory. The merged unit bscore/BSTArray_85f470.h has it as a member of
    // the array template of bscore/BSTArray_ce0a20.h, whose scrap array leaves out the destructor that is needed here.
    bool CopyTo(BSScrapArray<CombatTargetArc>& a_to) const;  // external: 0x85f470
};

// Frees the piece at an index and joins it with the free pieces next to it.
void ReleaseArc(BSScrapArray<CombatTargetArc>& a_arcs, std::uint32_t a_index);  // external: 0x85f090

// The places around one target that attackers have taken. The merged skyrim/ai/combat/CombatTargetMap_85be50.h has it as
// CombatTargetReservation_85aad0, with the list as an array without a type; the class of this name in the merged
// skyrim/ai/combat/CombatTargetReservation_1386ec0.h begins with a virtual table, where this one has the number of the target.
class CombatTargetReservation
{
public:
    // Whether an actor finds room for a span; what the actor holds already counts as free.
    bool CanReserveTarget(BSPointerHandle<Actor> a_actor, const CombatTargetLocationAngle& a_angle) const;  // compared: 0x85afe0

    std::uint32_t  uiTargetID;  // 00
    CombatArcArray ArcArray;    // 08
};
static_assert(offsetof(CombatTargetReservation, ArcArray) == 0x08, "CombatTargetReservation::ArcArray offset");
