// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI, OnEnterExitItemMenu: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address UI::OnEnterExitItemMenu; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x783f20 Obj783f20::Function783f20
// CI hash: 0x783f20 ?Function783f20@Obj783f20@@QEBAXE@Z
// Adapted bodies: none.
#include "Obj783f20.h"
#include <intrin.h>

void Obj783f20::Function783f20(std::uint8_t a_arg1) const
{
    if (a_arg1 != 0)
    {
        _InterlockedIncrement(&g_unk783f20_0);  // atomic update via MSVC interlocked intrinsic
        return;
    }
    _InterlockedDecrement(&g_unk783f20_0);  // atomic update via MSVC interlocked intrinsic
}
