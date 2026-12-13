// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AiFormulas, ApplySpeechCraftFavorModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AiFormulas::ApplySpeechCraftFavorModifier; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x41dce0 Obj41dce0::Function41dce0
// CI hash: 0x41dce0 ?Function41dce0@Obj41dce0@@SAMMM@Z
// Adapted bodies: none.
#include "Obj41dce0.h"

float Obj41dce0::Function41dce0(float a_arg0, float a_arg1)
{
    return (((g_unk41dce0_0 - g_unk41dce0_1) * (a_arg1 * 0.01f)) + g_unk41dce0_1) * a_arg0;
}
