// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1245af0 Owner1245af0::Function1245af0
// CI hash: 0x1245af0 ?Function1245af0@Owner1245af0@@QEBAIXZ
#include "Owner1245af0.h"

// Gives the result for its state: one when it is done, else zero.
std::uint32_t Owner1245af0::Function1245af0() const
{
    switch (unk10) {
    case 0:
        return 0;
    case 1:
        return 0;
    case 2:
        return 1;
    }
    return 0;
}
