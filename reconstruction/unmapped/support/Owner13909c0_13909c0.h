// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner13909c0: GUESS(low) STANDIN; only what the code uses is declared
// Owner1390830: GUESS(low) STANDIN; declared in the included header, the class whose table the destructor stores
#pragma once

#include "Owner1390830_1390830.h"

class Owner13909c0 : public Owner1390830
{
public:
    Owner13909c0();
    // Has nothing of its own to clean up; the base cleans up the owned object.
    ~Owner13909c0() override {}  // 00
};
static_assert(sizeof(Owner13909c0) == 64, "the size that the deleting destructor frees");
