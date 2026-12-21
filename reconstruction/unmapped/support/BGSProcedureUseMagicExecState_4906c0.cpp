// Source exposure: mixed (CrashLogger PDB symbol name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4906c0 BGSProcedureUseMagicExecState::Handle_14042E730
// CI hash: 0x4906c0 ?Handle_14042E730@BGSProcedureUseMagicExecState@@QEAAXAEBUMagicExecContext@@@Z
// Adapted bodies: none
#include "BGSProcedureUseMagicExecState_4906c0.h"

// Stops active magic casting and resets actor and process state for the use-magic procedure.
void BGSProcedureUseMagicExecState::Handle_14042E730(const MagicExecContext& a_context)
{
    MagicActor* actor = a_context.actor;
    actor->ClearAimState();
    actor->SetRotationX(0.0f);
    actor->flagsCC &= ~4u;

    if (unk38 != nullptr) {
        MagicCaster* caster = actor->GetMagicCaster(castingSource);
        if (caster != nullptr) {
            caster->InterruptCast(false);
            caster->ClearSpell(nullptr);
        }
    }

    ActorProcess* process = actor->currentProcess;
    if (process != nullptr) {
        process->SetFlag6fe8b0(true);
        process->ResetState727d10(0);
        process->ResetState727d50(0);
        process->ResetState6f22b0(0);
        process->ResetState700dc0(0);
    }
}
