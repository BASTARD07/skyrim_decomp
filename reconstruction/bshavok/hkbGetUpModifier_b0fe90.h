// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included header, CommonLibSSE-NG declarations).
// Code origin: member names follow the cited sibling; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGetUpModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// groundNormal, alignWithGroundDuration, rootBoneIndex, otherBoneIndex, anotherBoneIndex: GUESS(low); as in GetUpMod, the view of this node in the sibling momusdigital/f4_decomp@ac7151ed
// hkbVariableBindingSet, FindBinding, hkbBinding, Verify, IsBound, IsZero, duration, a_errorString, a_memberPath, a_memberName, a_bindings, a_vector, difference, magnitude: GUESS(low); names chosen here
// g_name19dd2e0, g_name19d0958, g_name19d0968, g_text19e47f8, g_text19e4400, g_name19dc558, g_name19dc460, g_text19e4830, g_absMask17f3db0, g_epsilon17f4250: GUESS(low); names chosen here
// hkbModifier, hkReferencedObject, hkStringPtr, hkVector4, variableBindingSet, g_vector19ba670: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkReferencedObject_af3a50.h"

struct hkbBinding;

class hkbVariableBindingSet : public hkReferencedObject
{
public:
    const hkbBinding* FindBinding(const char* a_memberPath) const;  // external: 0xaffa70
};

extern const char g_name19dd2e0[];  // external: 0x19dd2e0
extern const char g_name19d0958[];  // external: 0x19d0958
extern const char g_name19d0968[];  // external: 0x19d0968
extern const char g_text19e47f8[];  // external: 0x19e47f8
extern const char g_text19e4400[];  // external: 0x19e4400
extern const char g_name19dc558[];  // external: 0x19dc558
extern const char g_name19dc460[];  // external: 0x19dc460
extern const char g_text19e4830[];  // external: 0x19e4830
extern const __m128 g_absMask17f3db0;  // external: 0x17f3db0
extern const __m128 g_epsilon17f4250;  // external: 0x17f4250

// Whether a variable is bound to the member with this name.
inline bool IsBound(const hkbVariableBindingSet* a_bindings, const char* a_memberName)
{
    return a_bindings && a_bindings->FindBinding(a_memberName);
}

// A node that brings a character that lies on the ground back to its feet.
class hkbGetUpModifier : public hkbModifier
{
public:
    bool Verify(hkStringPtr& a_errorString) const;

    hkVector4    groundNormal;              // 50
    float        duration;                  // 60
    float        alignWithGroundDuration;   // 64
    std::int16_t rootBoneIndex;             // 68
    std::int16_t otherBoneIndex;            // 6A
    std::int16_t anotherBoneIndex;          // 6C
};
static_assert(offsetof(hkbGetUpModifier, anotherBoneIndex) == 0x6C, "anotherBoneIndex offset");

// Whether all four numbers of a vector are zero within the tolerance.
inline bool IsZero(const hkVector4& a_vector)
{
    // Compares each of the four lanes against the tolerance.
    const __m128 difference = _mm_sub_ps(a_vector.quad, g_vector19ba670.quad);  // distance from zero, lane by lane
    const __m128 magnitude = _mm_and_ps(difference, g_absMask17f3db0);  // the distance without its sign
    return (_mm_movemask_ps(_mm_cmple_ps(magnitude, g_epsilon17f4250)) & 0xF) == 0xF;  // true when every lane is inside the tolerance
}
