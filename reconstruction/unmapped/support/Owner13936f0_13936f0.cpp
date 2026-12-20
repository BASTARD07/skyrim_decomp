// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1304c50 (unmapped/support/Owner1304c50_1304c50): source copied, the class names replaced.
// 0x13936f0 Owner13936f0::Unk_01
// CI hash: 0x13936f0 ?Unk_01@Owner13936f0@@UEAAXXZ
// Adapted bodies: none.
#include "Owner13936f0_13936f0.h"

// Hands the state to the sink, if there is one.
void Owner13936f0::Unk_01()
{
    if (sink) {
        sink->Unk_01(&state);
    }
}
