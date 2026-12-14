// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterProxy, RegisterStreamables_140E33AE0, RegisterStreamables: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address bhkCharacterProxy::RegisterStreamables_140E33AE0; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10de450 Obj10de450::Function10de450
// CI hash: 0x10de450 ?Function10de450@Obj10de450@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj10de450.h"

void Obj10de450::Function10de450(std::uint64_t a_arg1)
{
    if (unk10 != nullptr)
    {
        PtrA10de450* const result = Calleeb9ddf0(unk10);
        if (result != nullptr && result->unk18 != nullptr)
        {
            result->unk18->Vfunc1A(a_arg1);
        }
        Callee10827c0(this, a_arg1);
        return;
    }
    Callee10827c0(this, a_arg1);
}
