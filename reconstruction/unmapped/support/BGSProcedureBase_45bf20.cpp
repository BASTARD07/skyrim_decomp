// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x45bf20 BGSProcedureBase::ValidateData
// CI hash: 0x45bf20 ?ValidateData@BGSProcedureBase@@QEAA_NPEBQEBUProcedureValidationContext@@@Z
// Adapted bodies: none
#include "BGSProcedureBase_45bf20.h"

// Validates each active procedure data slot against the supplied validation context.
bool BGSProcedureBase::ValidateData(const ProcedureValidationContext* const* a_context)
{
    const ProcedureValidationContext* ctx = *a_context;
    const std::uint32_t count = slotCount;
    bool valid = true;
    ProcedureDataTable* table = ctx->dataTable;
    ProcedureValidator validator(ctx->arg0, ctx->arg1);

    for (std::uint32_t i = 0; i < count; ++i) {
        if (CheckSlot(i)) {
            ProcedureDataItem* item = directPointers ? slots[i].ptr : table->GetByIndex(slots[i].index);
            if (item != nullptr && item->Validate(&validator)) {
                valid = true;
            } else {
                valid = false;
                i = count;
            }
        }
    }
    return valid;
}
