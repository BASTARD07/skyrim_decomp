// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x476a90 BGSProcedureLock::Func9_140414CA0
// Adapted bodies: none.
#include "BGSProcedureLock_476a90.h"

void BGSProcedureLock::Func9_140414CA0(LockArg* arg)
{
    LockTarget* target = arg->target;
    Unk45c070(arg, 0, &target->field08);
    target->field10 = 1;
    void* context = arg->first->context;
    auto* result = reinterpret_cast<ValueResult*>(
        static_cast<std::uintptr_t>(unk008.Function45c380(1, context)));
    const std::uint8_t value = result ? static_cast<std::uint8_t>((result->flags >> 1) & 1) : 1;
    target->field12 = value;
}
