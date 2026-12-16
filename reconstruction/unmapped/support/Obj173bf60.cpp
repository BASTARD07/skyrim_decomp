// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1104c0 (unmapped/support/Obj1104c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x173bf60 Obj173bf60::Function173bf60
// CI hash: 0x173bf60 ?Function173bf60@Obj173bf60@@SAXXZ
#include "Obj173bf60.h"

// Cleans up, then frees the shared instance.
void Obj173bf60::Function173bf60()
{
    Cleanup173bf60();
    delete s_instance173bf60;
}
