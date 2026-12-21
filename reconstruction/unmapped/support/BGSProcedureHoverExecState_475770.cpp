// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x475770 BGSProcedureHoverExecState::sub_1404138C0
// Adapted bodies: none
#include "BGSProcedureHoverExecState_475770.h"

// Saves the presence flag and data for target08, then writes the presence flag for target10 into flag18.
void BGSProcedureHoverExecState::sub_1404138C0(BGSSaveGameBuffer* a_buf)
{
    bool hasTarget08 = target08 != nullptr;
    a_buf->SaveDataEndian(&hasTarget08, 1u, 1u, 0u);
    if (hasTarget08) {
        const std::uint64_t* key = target08->Vfunc13();
        a_buf->SaveGameHelper639b90(*key, 0u);
        target08->Vfunc14(a_buf);
    }
    flag18 = target10 != nullptr;
    a_buf->SaveDataEndian(&flag18, 1u, 1u, 0u);
}
