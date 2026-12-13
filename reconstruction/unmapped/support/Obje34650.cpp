// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, HashsetNodeEntry, HashNode, GFx, Text, StyleKey, Render, Style, StyleHashFunc, NodeHashF: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::HashsetNodeEntry<Scaleform::HashNode<Scaleform::GFx::Text::StyleKey,Scaleform::Render::Text::Style*,Scaleform::GFx::Text::StyleHashFunc<Scaleform::GFx::Text::StyleKey>>,Scaleform::HashNode<Scaleform::GFx::Text::StyleKey,Scaleform::Render::Text::Style*,Scaleform::GFx::Text::StyleHashFunc<Scaleform::GFx::Text::StyleKey>>::NodeHashF>::HashsetNodeEntry<Scaleform::HashNode<Scaleform::GFx::Text::StyleKey,Scaleform::Render::Text::Style*,Scaleform::GFx::Text::StyleHashFunc<Scaleform::GFx::Text::StyleKey>>,Scaleform::HashNode<Scaleform::GFx::Text::StyleKey,Scaleform::Render::Text::Style*,Scaleform::GFx::Text::StyleHashFunc<Scaleform::GFx::Text::StyleKey>>::NodeHashF>; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xe34650 Obje34650::Functione34650
// CI hash: 0xe34650 ?Functione34650@Obje34650@@QEAAAEAV1@PEAUDataAe34650@@@Z
// Adapted bodies: none.
#include "Obje34650.h"

Obje34650& Obje34650::Functione34650(DataAe34650* a_arg1)
{
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    Calleecfe4b0(&unk10, &a_arg1->unk10);
    unk18 = a_arg1->unk18;
    unk20 = a_arg1->unk20;
    return *this;
}
