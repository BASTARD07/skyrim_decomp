// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x14e8950 (gamebryo/nimain/BSLeafAnimNode_14e8950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x14e88f0 Owner14e88f0::Owner14e88f0
// CI hash: 0x14e88f0 ??0Owner14e88f0@@QEAA@XZ
#include "Owner14e88f0.h"

// guess: same compiled code as matched 0x14e8950 apart from relocated fields; its role here is not established.
Owner14e88f0::Owner14e88f0()
{
    unk15C = 1.0f;
    unk160 = 1.0f;
    float value = ReadFloat6c1190();
    unk164 = value;
    unk168 = value;
}
