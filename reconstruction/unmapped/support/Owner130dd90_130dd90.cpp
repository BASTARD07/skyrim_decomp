// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1304c50 (unmapped/support/Owner1304c50_1304c50): source copied, the class names replaced.
// 0x130dd90 Owner130dd90::Unk_01
// CI hash: 0x130dd90 ?Unk_01@Owner130dd90@@UEAAXXZ
// Adapted bodies: none.
#include "Owner130dd90_130dd90.h"

// Hands the state to the sink, if there is one.
void Owner130dd90::Unk_01()
{
    if (sink) {
        sink->Unk_01(&state);
    }
}
