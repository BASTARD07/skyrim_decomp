// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x478bf0 BGSProcedureOrbitExecState::SaveExecState
// Adapted bodies: none
#include "BGSProcedureOrbitExecState_478bf0.h"

// Serializes the orbit execution state flags and active target data into the save game buffer.
void BGSProcedureOrbitExecState::SaveExecState(BGSSaveGameBuffer* buffer)
{
    buffer->SaveDataEndian(&flag18, 1, 1, 0);

    bool hasTarget = target != nullptr;
    buffer->SaveDataEndian(&hasTarget, 1, 1, 0);
    if (hasTarget) {
        std::uint64_t* saveId = target->GetSaveId();
        buffer->SaveFormId(*saveId, 0);
        target->SaveTarget(buffer);
    }

    flag19 = secondaryTarget != nullptr;
    buffer->SaveDataEndian(&flag19, 1, 1, 0);
}
