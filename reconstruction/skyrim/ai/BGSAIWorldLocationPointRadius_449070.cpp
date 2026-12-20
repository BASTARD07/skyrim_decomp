// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x449070 BGSAIWorldLocationPointRadius::sub_1403E6F20
// Adapted bodies: none
#include "BGSAIWorldLocationPointRadius_449070.h"

namespace {
    constexpr std::uint32_t kReadZero = 0;
    constexpr std::uint32_t kReadOne = 1;
    constexpr std::uint32_t kReadFour = 4;
    constexpr std::uint32_t kReadTwelve = 12;
}

void BGSAIWorldLocationPointRadius::sub_1403E6F20(void* stream)
{
    ReadA_639f00(stream, &unk08, kReadTwelve, kReadFour, kReadZero);
    ReadB_639b00(stream, unk18, kReadZero);
    ReadB_639b00(stream, unk20, kReadZero);
    ReadA_639f00(stream, &unk28, kReadFour, kReadFour, kReadZero);
    ReadA_639f00(stream, &unk2C, kReadFour, kReadFour, kReadZero);
    ReadA_639f00(stream, &unk30, kReadOne, kReadOne, kReadZero);
    ReadA_639f00(stream, &unk31, kReadOne, kReadOne, kReadZero);
}
