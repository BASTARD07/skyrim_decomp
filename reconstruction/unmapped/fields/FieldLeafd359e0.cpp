// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xa66410 (unmapped/fields/FieldLeafa66410): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none.
// 0xd359e0 FieldLeafd359e0::Read
// CI hash: 0xd359e0 ?Read@FieldLeafd359e0@@QEAA_NXZ
// FieldLeafd359e0, Read, unk00, unk70: GUESS(low) STANDIN
#include "FieldLeafd359e0.h"

// Returns true when unk70 is not null.
bool FieldLeafd359e0::Read() { return unk70 != nullptr; }
