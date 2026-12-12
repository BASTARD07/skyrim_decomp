// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, Text, EditorKit, OnKillFocus: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::Text::EditorKit::OnKillFocus; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe52c70 Obje52c70::Functione52c70
// CI hash: 0xe52c70 ?Functione52c70@Obje52c70@@QEAAIXZ
// Adapted bodies: none.
#include "Obje52c70.h"

std::uint32_t Obje52c70::Functione52c70()
{
    Calleee4ff70(unk10, unk84);
    Calleee4ff10(unk10, unk80);
    unk88 &= ~0x460;
    return 0xFB9F;
}
