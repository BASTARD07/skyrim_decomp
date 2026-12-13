// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc00ce0, Objc00ce0::Functionc00ce0, g_unkc00ce0_0, a_arg1, DataAc00ce0, DataAc00ce0::unk00, DataAc00ce0::unk04, a_arg0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc00ce0;

struct DataAc00ce0
{
    float unk00;  // 00
    float unk04;  // 04
};

extern float g_unkc00ce0_0;

// A partial view of the class that owns the function.
class Objc00ce0
{
public:
    static std::int64_t Functionc00ce0(float a_arg0, DataAc00ce0* a_arg1);
};
