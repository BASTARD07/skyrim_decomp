// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6040c0 Function6040c0
// Adapted bodies: none
#include "FreeFunction_6040c0.h"

// Formats a path from the descriptor arguments and invokes the secondary action if the manager lookup succeeds.
void Function6040c0(Obj125ad10_6040c0 a_first, ObjCE7AC0_6040c0 a_second, ObjCE7AC0_6040c0) {
    BSFixedString_6040c0 path;
    Function647570(a_first, a_second, kStr6040c0_18f38e4, &path);
    if (Functioneb3a20(g_unk33016a0, path.data, 0u, 1u, -1) != 0) {
        Functionec0250(path.data);
    }
}
