// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenMorphDataHead, BSFaceGenMorphDataHead::sub_1403D7860, MorphGuard4384a0, MorphGuard4384a0::MorphGuard4384a0, MorphGuard4384a0::~MorphGuard4384a0, MorphGuard4384a0::unk00, MorphNode4384a0, MorphNode4384a0::Apply437020, MorphNode4384a0::Apply436FF0, BSFaceGenMorphDataHead::FindNode438730, a_guard, a_key, a_target, a_weight, a_mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MorphGuard4384a0
{
    MorphGuard4384a0();
    ~MorphGuard4384a0();

    std::uint8_t unk00[0x10];  // 00
};

struct MorphNode4384a0
{
    void Apply437020(void* a_target, float a_weight);
    void Apply436FF0(void* a_target, float a_weight);
};

class BSFaceGenMorphDataHead
{
public:
    MorphNode4384a0* FindNode438730(MorphGuard4384a0* a_guard, const void* a_key);
    bool sub_1403D7860(const void* a_key, void* a_target, float a_weight, bool a_mode);  // compared: 0x4384a0
};
