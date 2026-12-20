// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13909c0 (unmapped/support/Owner13909c0_13909c0): source copied, the class names replaced.
// Owner1481710: GUESS(low) STANDIN; only what the code uses is declared
// Owner1390830: GUESS(low) STANDIN; declared in the included header, the class whose table the destructor stores
#pragma once

#include "Owner1390830_1390830.h"

class Owner1481710 : public Owner1390830
{
public:
    Owner1481710();
    // Has nothing of its own to clean up; the base cleans up the owned object.
    ~Owner1481710() override {}  // 00
};
static_assert(sizeof(Owner1481710) == 64, "the size that the deleting destructor frees");
