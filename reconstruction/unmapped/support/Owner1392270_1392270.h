// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1392270, target: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <memory>

class Owner1392270
{
public:
    Owner1392270();
    virtual ~Owner1392270() = default;  // 00

    std::weak_ptr<void> target;  // 08
};
static_assert(sizeof(Owner1392270) == 24, "the size that the deleting destructor frees");
