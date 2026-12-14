// Source exposure: mixed (community headers; CrashLogger PDB names; FNV sibling; the pinned image listing).
// Code origin: original declarations from the listing and the cited names.
// SPDX-License-Identifier: CC0-1.0
// BSPSysMultiTargetEmitterCtlr, BSPSysMultiTargetEmitterCtlr::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMasterParticleSystem, pMasterParticleSystem, usMaxFullEmitters: SYMBOLS(fo4-pdb)
// NiPSysEmitterCtlr: STANDIN SYMBOLS(fo4-pdb)
// unknown10, BSMasterParticleSystem deriving from NiObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiGeometryData_efa1d0.h"

class BSMasterParticleSystem : public NiObject
{
};

// The intermediate bases are left out; only the size up to the derived members is represented.
class NiPSysEmitterCtlr : public NiObject
{
public:
    void SaveBinary(NiStream& a_stream) override;

    std::uint8_t unknown10[0x80];  // 10
};

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    void SaveBinary(NiStream& a_stream) override;  // compared: 0xff5040

    BSMasterParticleSystem* pMasterParticleSystem;  // 90
    std::uint16_t           usMaxFullEmitters;      // 98
};
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, pMasterParticleSystem) == 0x90, "master system offset");
static_assert(offsetof(BSPSysMultiTargetEmitterCtlr, usMaxFullEmitters) == 0x98, "emitter limit offset");
