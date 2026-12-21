// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x5f2120 (bscore/Unlock5f2120): source copied, names replaced by placeholders; declarations added where its code needs them.
// Unlocka7c680: GUESS(low) STANDIN; original owner is unknown
// Functiona7c680: GUESS(low); provisional entry name
// Adapted bodies: none.
// 0xa7c680 Unlocka7c680::Functiona7c680
// CI hash: 0xa7c680 ?Functiona7c680@Unlocka7c680@@QEAAXXZ
#include "Unlocka7c680.h"

// Leaves the critical section when there is one.
void Unlocka7c680::Functiona7c680()
{
    if (section) {
        LeaveCriticalSection(section);
    }
}
