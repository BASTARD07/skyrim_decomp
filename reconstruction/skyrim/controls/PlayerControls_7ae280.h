// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerControls, BSTEventSink: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7ae280, curveA, curveB, CurveKey, Curve, unk08, unk14C, a_second, a_unused0, a_unused1, a_time: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};

// One control point of a piecewise-linear curve.
struct CurveKey
{
    float time;   // 00
    float value;  // 04
};

// A curve is a count plus its control points; the sampler walks count segments, so the last
// readable point is keys[count].
struct Curve
{
    std::uint32_t count;     // 00
    CurveKey      keys[10];  // 04
};
static_assert(offsetof(Curve, keys) == 0x4, "Curve::keys offset");
static_assert(sizeof(Curve) == 0x54, "Curve size");

class PlayerControls : public BSTEventSink
{
public:
    // The 2nd argument is 4 bytes wide: the target tests all 32 bits, which a
    // `bool` parameter never produces (measured: every bool spelling tests the low byte).
    float Function7ae280(std::int32_t a_second, float a_time, float a_unused0, float a_unused1);

    std::uint8_t unk08[0x9C];   // 08
    Curve        curveA;       // A4
    Curve        curveB;       // F8
    std::uint8_t unk14C[0x94];  // 14C
};
static_assert(offsetof(PlayerControls, curveA) == 0xA4, "PlayerControls::curveA offset");
static_assert(offsetof(PlayerControls, curveB) == 0xF8, "PlayerControls::curveB offset");
static_assert(sizeof(PlayerControls) == 0x1E0, "PlayerControls size");
