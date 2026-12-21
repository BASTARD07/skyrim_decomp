// Source exposure: mixed (community headers, CrashLogger PDB names, and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// BSPathingSpline, BSPathingSpline::BSPathingSpline: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, ZERO: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// point00, point0C, point18, point24, point30, length: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    NiPoint3() : x(ZERO.x), y(ZERO.y), z(ZERO.z) {}

    static NiPoint3 ZERO;

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class BSPathingSpline
{
public:
    BSPathingSpline();  // compared: 0x11dc620

    NiPoint3 point00;  // 00
    NiPoint3 point0C;  // 0C
    NiPoint3 point18;  // 18
    NiPoint3 point24;  // 24
    NiPoint3 point30;  // 30
    float length;      // 3C
};
static_assert(sizeof(BSPathingSpline) == 0x40, "BSPathingSpline size");
static_assert(offsetof(BSPathingSpline, point00) == 0x00, "BSPathingSpline::point00 offset");
static_assert(offsetof(BSPathingSpline, point0C) == 0x0C, "BSPathingSpline::point0C offset");
static_assert(offsetof(BSPathingSpline, point18) == 0x18, "BSPathingSpline::point18 offset");
static_assert(offsetof(BSPathingSpline, point24) == 0x24, "BSPathingSpline::point24 offset");
static_assert(offsetof(BSPathingSpline, point30) == 0x30, "BSPathingSpline::point30 offset");
static_assert(offsetof(BSPathingSpline, length) == 0x3C, "BSPathingSpline::length offset");
