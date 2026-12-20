// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1304c50 (unmapped/support/Owner1304c50_1304c50): source copied, the class names replaced.
// 0x1464790 Owner1464790::Unk_01
// CI hash: 0x1464790 ?Unk_01@Owner1464790@@UEAAXXZ
// Adapted bodies: none.
#include "Owner1464790_1464790.h"

// Hands the state to the sink, if there is one.
void Owner1464790::Unk_01()
{
    if (sink) {
        sink->Unk_01(&state);
    }
}
