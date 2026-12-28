// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; sibling source momusdigital/f3_decomp@f5bac1b5; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; control-flow shape adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:46245 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x317050 Function317050
// Adapted bodies: Function317050 follows CameraPath506860's recursive path selector in momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:46245 (CC0-1.0).
#include "FreeFunction_317050.h"

// Evaluates a camera path and its children, returning the deepest matching path.
BGSCameraPath* Function317050(BGSCameraPath* a_self, void* a_actionRef, void* a_target)
{
    BGSCameraPath* result = nullptr;
    if (!a_self->IsDeleted()) {
        if (a_self->conditions20.IsTrue(a_actionRef, a_target)) {
            if ((a_self->flags38 & 0x80u) != 0u || a_self->shotNext30 != nullptr || a_self->shotHead28 != nullptr) {
                result = a_self;
            }
            const std::uint32_t count = a_self->GetChildCount();
            if (count != 0u) {
                BGSCameraPath* descendant = nullptr;
                for (std::uint32_t i = 0u; i < count; ++i) {
                    BGSCameraPath* const child = a_self->GetChild(i);
                    if (child != nullptr) {
                        descendant = Function317050(child, a_actionRef, a_target);
                    }
                    if (descendant != nullptr) {
                        break;
                    }
                }
                if (descendant != nullptr) {
                    result = descendant;
                }
            }
        }
    }

    return result;
}
