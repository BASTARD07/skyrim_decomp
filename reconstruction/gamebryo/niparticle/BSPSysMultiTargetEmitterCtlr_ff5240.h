// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; FO4 PDB; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysMultiTargetEmitterCtlr, NiPSysEmitterCtlr, NiPSysModifierCtlr, NiInterpolator: EXE_RTTI
// pMasterParticleSystem, BSMasterParticleSystem: SYMBOLS(fo4-pdb)
// NiPSysModifierCtlr::pad08, NiPSysEmitterCtlr::visibilityInterpolator, NiPSysEmitterCtlr::pad68, BSPSysMultiTargetEmitterCtlr::pad78, BSPSysMultiTargetEmitterCtlr::emitterStorage, BSPSysMultiTargetEmitterCtlr::pad88, EmitterStorageff5240, EmitterStorageff5240::data, FreeStorageeaca30: GUESS(low); the callee at 0xeaca30 releases a heap block
// Adapted bodies: NiPointer::~NiPointer and NiRefObject::DecRefCount resemble the sibling bodies cited below (CC0-1.0). The drafting transcript shows no sibling file and no community body for them was opened for this unit; they were written from the pinned image listing, with the named count of cookbook rule 29. NiRefObject is in the included gamebryo/nimain/NiRefObject.h; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2278; NiRefObject is in the included gamebryo/nimain/NiRefObject.h; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:25; NiRefObject is in the included gamebryo/nimain/NiRefObject.h; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; NiRefObject is in the included gamebryo/nimain/NiRefObject.h; NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:31; NiRefObject is in the included gamebryo/nimain/NiRefObject.h; NiPointer is in the included gamebryo/nimain/NiPointer.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstdint>
#include "../nimain/NiPointer.h"

void FreeStorageeaca30(void* a_storage);

class NiInterpolator : public NiRefObject
{
};

struct EmitterStorageff5240
{
    ~EmitterStorageff5240() { FreeStorageeaca30(data); }

    void* data;  // 00
};

class BSMasterParticleSystem;

class NiPSysModifierCtlr
{
public:
    virtual ~NiPSysModifierCtlr();

    std::uint8_t pad08[0x58];
};
static_assert(sizeof(NiPSysModifierCtlr) == 0x60, "NiPSysModifierCtlr size");

// The destructor is implicit: no user-declared destructor is reconstructed for this base.
class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    NiPointer<NiInterpolator> visibilityInterpolator;  // 60
    std::uint8_t              pad68[0x10];
};
static_assert(sizeof(NiPSysEmitterCtlr) == 0x78, "NiPSysEmitterCtlr size");

class BSPSysMultiTargetEmitterCtlr : public NiPSysEmitterCtlr
{
public:
    ~BSPSysMultiTargetEmitterCtlr() override;  // compared: 0xff5240

    std::uint8_t            pad78[0x8];
    EmitterStorageff5240    emitterStorage;         // 80
    std::uint8_t            pad88[0x8];
    BSMasterParticleSystem* pMasterParticleSystem;  // 90
};
