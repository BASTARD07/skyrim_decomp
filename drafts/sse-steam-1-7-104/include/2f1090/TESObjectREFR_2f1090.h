// Source exposure: mixed (community declarations and the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESObjectREFR::SetPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2f1090, TESObjectREFR::position, TESObjectREFR::unk00: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;

    NiPoint3() = default;
    NiPoint3(const NiPoint3& a_src) : x(a_src.x), y(a_src.y), z(a_src.z) {}
};

class TESObjectREFR
{
public:
    // Sets the reference's y coordinate and re-applies the whole position.
    void Function2f1090(float a_newY);  // compared: 0x2f1090
    void SetPosition(NiPoint3 a_pos);   // callee at 0x2f0ef0

    std::uint8_t unk00[0x54];
    NiPoint3     position;
};
