// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Dataef89f0, InitDataef89f0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Dataef89f0
{
    Dataef89f0(float a_x, float a_y, float a_z, float a_w, float a_u, float a_v, bool a_flag);  // compared: 0xef89f0

    float x;     // +0x00
    float y;     // +0x04
    float z;     // +0x08
    float w;     // +0x0C
    float u;     // +0x10
    float v;     // +0x14
    bool flag;   // +0x18
};
static_assert(offsetof(Dataef89f0, w) == 0x0C, "Dataef89f0::w offset mismatch");
static_assert(offsetof(Dataef89f0, u) == 0x10, "Dataef89f0::u offset mismatch");
static_assert(offsetof(Dataef89f0, v) == 0x14, "Dataef89f0::v offset mismatch");
static_assert(offsetof(Dataef89f0, flag) == 0x18, "Dataef89f0::flag offset mismatch");

inline void InitDataef89f0(Dataef89f0& a_data, float a_x, float a_y, float a_z, float a_w, float a_u, float a_v, bool a_flag);

inline void InitDataef89f0(Dataef89f0& a_data, float a_x, float a_y, float a_z, float a_w, float a_u, float a_v, bool a_flag)
{
    a_data.x = a_x;
    a_data.y = a_y;
    a_data.z = a_z;
    a_data.w = a_w;
    a_data.u = a_u;
    a_data.v = a_v;
    a_data.flag = a_flag;
}
