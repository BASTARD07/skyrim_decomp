// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocationPointRadius, BGSAIWorldLocationPointRadius::sub_1403E6F20, unk08, unk18, unk20, unk28, unk2C, unk30, unk31: GUESS(low)
// ReadA_639f00, ReadB_639b00: GUESS(low); callees of the compared body
#pragma once

#include <cstdint>
#include <cstddef>

extern "C" {
    void __cdecl ReadA_639f00(void* stream, void* out, std::uint32_t size, std::uint32_t elemSize, std::uint32_t zero);
    void __cdecl ReadB_639b00(void* stream, void* value, std::uint32_t zero);
}

class BGSAIWorldLocationPointRadius
{
public:
    void sub_1403E6F20(void* stream);

private:
    std::uint8_t unk00[0x8];
    std::uint8_t unk08[0xC];  // 08
    std::uint8_t unk14[0x4];  // 14
    void* unk18;              // 18
    void* unk20;              // 20
    std::uint32_t unk28;      // 28
    std::uint32_t unk2C;      // 2C
    std::uint8_t unk30;       // 30
    std::uint8_t unk31;       // 31
};
