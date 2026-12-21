// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x480d80 BGSProcedureSandboxExecState::sub_14041EFD0
// Adapted bodies: none
#include "BGSProcedureSandboxExecState_480d80.h"

bool BGSProcedureSandboxExecState::sub_14041EFD0(Actor480d80* a_actor) const
{
    bool result = true;
    switch (state3C) {
    case 0:
    case 5:
    case 6: {
        const std::uint32_t value = a_actor->Function68cbc0();
        if (value == 12 || value == 13) {
            result = false;
        }
        break;
    }
    default:
        break;
    }
    return result;
}
