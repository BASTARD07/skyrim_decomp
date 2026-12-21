// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14819a0 Obj14819a0::~Obj14819a0
// Adapted bodies: none
#include "Obj14819a0_14819a0.h"

Obj14819a0::~Obj14819a0()
{
    if (field00 != -1 && field08 != -1) {
        ops->close(this);
        field08 = -1;
        field00 = -1;
    }
}
