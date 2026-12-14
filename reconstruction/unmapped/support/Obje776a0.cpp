// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, Text, HighlighterRangeIterator, IsFinished: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::Render::Text::HighlighterRangeIterator::IsFinished; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe776a0 Obje776a0::Functione776a0
// CI hash: 0xe776a0 ?Functione776a0@Obje776a0@@QEBA_NXZ
// Adapted bodies: none.
#include "Obje776a0.h"

bool Obje776a0::Functione776a0() const
{
    if (unk10 < unk00->unk08 && unk38 != 0)
    {
        return false;
    }
    return true;
}
