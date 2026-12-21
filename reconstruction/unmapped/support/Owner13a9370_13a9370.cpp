// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1304c50 (unmapped/support/Owner1304c50_1304c50): source copied, the class names replaced.
// 0x13a9370 Owner13a9370::Unk_01
// CI hash: 0x13a9370 ?Unk_01@Owner13a9370@@UEAAXXZ
// Adapted bodies: none.
#include "Owner13a9370_13a9370.h"

// Hands the state to the sink, if there is one.
void Owner13a9370::Unk_01()
{
    if (sink) {
        sink->Unk_01(&state);
    }
}
