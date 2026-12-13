// Source exposure: mixed (template: pinned-image observations and CrashLogger names via BSMultiBoundSphere_fe5290.h; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xfe5290 (gamebryo/nimain/BSMultiBoundSphere_fe5290), made by the template generator from the repository source: names replaced by placeholders, the member offsets taken from machine-determined local operand differences with the pinned build; later the members were named by offset; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction from pinned-image observations.
// Adapted bodies: none in this unit. The included BSMultiBoundSphere_fe5290.h holds NiBinaryStream::Read, which the origin check reports as similar to the sibling bodies cited below (CC0-1.0); that unit states it was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:678
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitransform.cpp:19
// SPDX-License-Identifier: CC0-1.0
// 0xef5d50 Owneref5d50::Functionef5d50
// CI hash: 0xef5d50 ?Functionef5d50@Owneref5d50@@QEAAXAEAVNiStream@@@Z
#include "Owneref5d50.h"

// guess: loads the base shape part, then the point at 0x24 and the float at 0x30 from the stream; the same code as
// matched 0xfe5290 apart from the offsets, its role here is not established.
void Owneref5d50::Functionef5d50(NiStream& a_stream)
{
    BSMultiBoundShape::LoadBinary(a_stream);
    unk24.LoadBinary(a_stream);
    a_stream.iStr->Read(&unk30);
}
