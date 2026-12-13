// Source exposure: mixed (community headers; the pinned image listing). The matched exemplar reports community header exposure. This unit uses no community declarations or names.
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x8ea520 (unmapped/support/Function_8ea520): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x8eb370 Function_8eb370::Function8eb370
// CI hash: 0x8eb370 ?Function8eb370@Function_8eb370@@QEAAXPEAX@Z
#include "Function_8eb370.h"

// guess: passes the buffer to three helpers, then calls one more when state14 is 6.
void Function_8eb370::Function8eb370(void* a_buf)
{
    Helper8d9df0(this, a_buf);
    Helper8ddb60(&member38, a_buf);
    Helper8db940(&member58, a_buf);
    if (state14 == 6) {
        Helper8d8fd0(this);
    }
}
