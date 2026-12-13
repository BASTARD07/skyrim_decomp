// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, Text, HighlighterRangeIterator, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::Render::Text::HighlighterRangeIterator::operator*; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe75f80 Obje75f80::Functione75f80
// CI hash: 0xe75f80 ?Functione75f80@Obje75f80@@QEBAPEAUDataAe75f80@@PEAU2@@Z
// Adapted bodies: none.
#include "Obje75f80.h"

DataAe75f80* Obje75f80::Functione75f80(DataAe75f80* a_arg1) const
{
    a_arg1->unk00 = unk18;
    a_arg1->unk08 = unk20;
    a_arg1->unk10 = unk28;
    a_arg1->unk18 = unk30;
    a_arg1->unk20 = unk38;
    a_arg1->unk28 = unk40;
    a_arg1->unk2C = unk44;
    a_arg1->unk30 = unk48;
    a_arg1->unk34 = unk4C;
    a_arg1->unk38 = unk50;
    return a_arg1;
}
