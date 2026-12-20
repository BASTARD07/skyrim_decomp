// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1392270 (unmapped/support/Owner1392270_1392270): source copied, the class name replaced.
// Owner1392480, target: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <memory>

class Owner1392480
{
public:
    Owner1392480();
    virtual ~Owner1392480() = default;  // 00

    std::weak_ptr<void> target;  // 08
};
static_assert(sizeof(Owner1392480) == 24, "the size that the deleting destructor frees");
