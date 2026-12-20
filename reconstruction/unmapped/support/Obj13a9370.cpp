// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x12834f0 (unmapped/support/Obj12834f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a9370 Obj13a9370::Function13a9370
// CI hash: 0x13a9370 ?Function13a9370@Obj13a9370@@QEAAXXZ
#include "Obj13a9370.h"

// Hands the state to the sink, if there is one.
void Obj13a9370::Function13a9370()
{
    if (sink) {
        sink->Unk01(&state);
    }
}
