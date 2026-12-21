// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendAccumTransformInterpolator::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); NiBlendAccumTransformInterpolator::SaveBinary_140CD9440
// NiStream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiQuatTransform: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BlendItemf6ae40, SaveBaseBinary, SaveItemTail, unkPrefix, unk4, unk24, unk44, unk19, unk48, unk68, items, a_stream, a_item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiQuatTransform_f60100.h"

// One blended entry: two transforms followed by a trailing record.
struct BlendItemf6ae40
{
    std::uint8_t   unk0[0x4];
    NiQuatTransform unk4;     // 04
    NiQuatTransform unk24;    // 24
    std::uint8_t   unk44[0x24];  // 44
};
static_assert(sizeof(BlendItemf6ae40) == 0x68, "BlendItemf6ae40 size");

class NiBlendAccumTransformInterpolator;

// external
void SaveBaseBinary(NiBlendAccumTransformInterpolator* a_this, NiStream& a_stream);
// external
void SaveItemTail(void* a_item, NiStream& a_stream);

class NiBlendAccumTransformInterpolator
{
public:
    void SaveBinary_140CD9440(NiStream& a_stream);  // compared: 0xf6ae40

    std::uint8_t    unkPrefix[0x19];  // 00
    std::uint8_t    unk19;            // 19
    std::uint8_t    unk1A[0x2E];      // 1A
    NiQuatTransform unk48;            // 48
    BlendItemf6ae40* items;           // 68
};
static_assert(offsetof(NiBlendAccumTransformInterpolator, unk19) == 0x19, "unk19 offset");
static_assert(offsetof(NiBlendAccumTransformInterpolator, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(NiBlendAccumTransformInterpolator, items) == 0x68, "items offset");
