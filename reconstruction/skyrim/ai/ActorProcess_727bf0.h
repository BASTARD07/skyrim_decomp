// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// ActorProcess, MiddleHighState, HandleArray, Function727bf0: GUESS(low)
#pragma once

#include <cstdint>

struct HandleArray
{
    std::uint32_t* data;  // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t pad00C;  // 0x0C
    std::uint32_t size;  // 0x10
};

struct MiddleHighState
{
    std::uint8_t pad000[0x88];
    HandleArray handles;  // 0x88
};

class ActorProcess
{
public:
    bool Function727bf0(const std::uint32_t* handle) const;

    std::uint8_t pad000[0x08];
    MiddleHighState* middleHigh;  // 0x08
};
