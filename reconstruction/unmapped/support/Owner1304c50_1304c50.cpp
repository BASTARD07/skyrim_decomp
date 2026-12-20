// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1304c50 Owner1304c50::Unk_01
// CI hash: 0x1304c50 ?Unk_01@Owner1304c50@@UEAAXXZ
// Adapted bodies: none.
#include "Owner1304c50_1304c50.h"

// Hands the state to the sink, if there is one.
void Owner1304c50::Unk_01()
{
    if (sink) {
        sink->Unk_01(&state);
    }
}
