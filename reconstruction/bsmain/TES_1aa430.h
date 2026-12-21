// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB size, units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1aa430, TES::Function1ac870, NearestRefSearch1aa430, NearestRefSearch1aa430::position, NearestRefSearch1aa430::maxDistance, NearestRefSearch1aa430::result, NearestRefVisitor1aa430, NearestRefVisitor1aa430::context, NearestRefVisitor1aa430::search, kNoDistanceLimit1aa430, a_context, a_searchFrom, a_arg4, a_result: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

// the farthest distance a search keeps, the largest finite float
constexpr float kNoDistanceLimit1aa430 = 3.4028234663852886e+38f;

// What the search remembers: where it looks from, how far it may look and where the hit goes.
struct NearestRefSearch1aa430
{
    NiPoint3        position;     // 00
    float           maxDistance;  // 0C
    TESObjectREFR** result;       // 10
};
static_assert(sizeof(NearestRefSearch1aa430) == 0x18, "NearestRefSearch1aa430 size");

// The callable handed to the traversal: the caller's context and the search state.
struct NearestRefVisitor1aa430
{
    void*                   context;  // 00
    NearestRefSearch1aa430* search;   // 08
};
static_assert(sizeof(NearestRefVisitor1aa430) == 0x10, "NearestRefVisitor1aa430 size");

class TES
{
public:
    // Runs the nearest reference search around the position and reports whether it found one.
    bool Function1aa430(void* a_context, const NiPoint3* a_searchFrom, std::uint64_t a_arg4, TESObjectREFR** a_result);  // compared: 0x1aa430

    // The traversal; callee at 0x1ac870.
    void Function1ac870(NearestRefVisitor1aa430& a_visitor, const NiPoint3* a_searchFrom, std::uint64_t a_arg4, bool a_first, bool a_second);
};
