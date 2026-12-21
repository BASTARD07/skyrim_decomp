// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB size, units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1aa650, TES::Function1ac3d0, NearestRefSearch1aa650, NearestRefSearch1aa650::position, NearestRefSearch1aa650::maxDistance, NearestRefSearch1aa650::result, NearestRefVisitor1aa650, NearestRefVisitor1aa650::context, NearestRefVisitor1aa650::search, kNoDistanceLimit1aa650, a_context, a_searchFrom, a_arg4, a_result: GUESS(low)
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
constexpr float kNoDistanceLimit1aa650 = 3.4028234663852886e+38f;

// What the search remembers: where it looks from, how far it may look and where the hit goes.
struct NearestRefSearch1aa650
{
    NiPoint3        position;     // 00
    float           maxDistance;  // 0C
    TESObjectREFR** result;       // 10
};
static_assert(sizeof(NearestRefSearch1aa650) == 0x18, "NearestRefSearch1aa650 size");

// The callable handed to the traversal: the caller's context and the search state.
struct NearestRefVisitor1aa650
{
    void*                   context;  // 00
    NearestRefSearch1aa650* search;   // 08
};
static_assert(sizeof(NearestRefVisitor1aa650) == 0x10, "NearestRefVisitor1aa650 size");

class TES
{
public:
    // Runs the nearest reference search around the position and reports whether it found one.
    bool Function1aa650(void* a_context, const NiPoint3* a_searchFrom, std::uint64_t a_arg4, TESObjectREFR** a_result);  // compared: 0x1aa650

    // The traversal; callee at 0x1ac3d0.
    void Function1ac3d0(NearestRefVisitor1aa650& a_visitor, const NiPoint3* a_searchFrom, std::uint64_t a_arg4, bool a_first, bool a_second);
};
