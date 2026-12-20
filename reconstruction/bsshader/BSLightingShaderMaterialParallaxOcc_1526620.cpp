// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted in part (see Adapted bodies below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1526620 BSLightingShaderMaterialParallaxOcc::SaveBinary
// Adapted bodies: NiBinaryStream::write, NiBinaryStream::binary_write from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h and src/RE/N/NiBinaryStream.cpp (MIT); declared in the header.
#include "BSLightingShaderMaterialParallaxOcc_1526620.h"

void BSLightingShaderMaterialParallaxOcc::SaveBinary(NiStream& a_stream)
{
    BSLightingShaderMaterialBase::SaveBinary(a_stream);
    a_stream.oStr->write(&unkA8, 1);
    a_stream.oStr->write(&unkAC, 1);
}
