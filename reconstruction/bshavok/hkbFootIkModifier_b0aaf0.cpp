// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: names and members follow the cited sibling; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb0aaf0 hkbFootIkModifier::hkbFootIkModifier
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_8_f4.cpp:9
// a_other: GUESS(low); names chosen here
// Adapted bodies: the constructor follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbFootIkModifier_b0aaf0.h"

// The copy shares the settings; its running state starts over.
hkbFootIkModifier::hkbFootIkModifier(const hkbFootIkModifier& a_other) :
    hkbModifier(a_other),
    m_alignWithGroundRotation(g_vector19ba810),
    m_prevIsFootIkEnabled(0.0f),
    m_isSetUp(false),
    m_timeStep(0.0f)
{
    m_gains = a_other.m_gains;
    m_legs.assign(a_other.m_legs);
    hkString::memCpy(&m_raycastDistanceUp, &a_other.m_raycastDistanceUp,
        static_cast<int>(offsetof(hkbFootIkModifier, m_internalLegData) - offsetof(hkbFootIkModifier, m_raycastDistanceUp)));
}
