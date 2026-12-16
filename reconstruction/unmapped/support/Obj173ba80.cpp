// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x173ba80 Obj173ba80::Function173ba80
// CI hash: 0x173ba80 ?Function173ba80@Obj173ba80@@SAXXZ
#include "Obj173ba80.h"

// Cleans up, then frees the shared instance.
void Obj173ba80::Function173ba80()
{
    Cleanup173ba80();
    delete s_instance173ba80;
}
