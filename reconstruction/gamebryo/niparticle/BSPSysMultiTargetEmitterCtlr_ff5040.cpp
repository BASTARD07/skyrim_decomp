// Source exposure: mixed (community headers; CrashLogger PDB names; FNV sibling; the pinned image listing).
// Code origin: written from the pinned image listing after reading the cited FNV body of the same method.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff5040 BSPSysMultiTargetEmitterCtlr::SaveBinary
// CI hash: 0xff5040 ?SaveBinary@BSPSysMultiTargetEmitterCtlr@@UEAAXAEAVNiStream@@@Z
// BSPSysMultiTargetEmitterCtlr::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysMultiTargetEmitterCtlr::SaveBinary: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp:1710
// Adapted bodies: BSPSysMultiTargetEmitterCtlr::SaveBinary follows the call order of the cited body.
#include "BSPSysMultiTargetEmitterCtlr_ff5040.h"

void BSPSysMultiTargetEmitterCtlr::SaveBinary(NiStream& a_stream)
{
    NiPSysEmitterCtlr::SaveBinary(a_stream);
    NiStreamSaveBinary(a_stream, usMaxFullEmitters);
    a_stream.SaveLinkID(pMasterParticleSystem);
}
