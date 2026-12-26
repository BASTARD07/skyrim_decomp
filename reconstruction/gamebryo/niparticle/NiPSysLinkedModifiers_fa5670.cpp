// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers, through NiPSysGravityModifier_f9d470.h).
// Code origin: the same steps as the matched NiPSysGravityModifier::ProcessClone, written once for each modifier in the listing that has an object pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa5670 NiPSysModifier_fa5670::ProcessClone
// CI hash: 0xfa5670 ?ProcessClone@NiPSysModifier_fa5670@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfa6950 NiPSysAgeDeathModifier::ProcessClone
// CI hash: 0xfa6950 ?ProcessClone@NiPSysAgeDeathModifier@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfac190 NiPSysModifier_fac190::ProcessClone
// CI hash: 0xfac190 ?ProcessClone@NiPSysModifier_fac190@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfad100 NiPSysModifier_fad100::ProcessClone
// CI hash: 0xfad100 ?ProcessClone@NiPSysModifier_fad100@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfb0a90 NiPSysModifier_fb0a90::ProcessClone
// CI hash: 0xfb0a90 ?ProcessClone@NiPSysModifier_fb0a90@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfb7e10 NiPSysModifier_fb7e10::ProcessClone
// CI hash: 0xfb7e10 ?ProcessClone@NiPSysModifier_fb7e10@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfbb920 NiPSysModifier_fbb920::ProcessClone
// CI hash: 0xfbb920 ?ProcessClone@NiPSysModifier_fbb920@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfbc6a0 NiPSysModifier_fbc6a0::ProcessClone
// CI hash: 0xfbc6a0 ?ProcessClone@NiPSysModifier_fbc6a0@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfc0420 NiPSysVolumeEmitter_fc0420::ProcessClone
// CI hash: 0xfc0420 ?ProcessClone@NiPSysVolumeEmitter_fc0420@@QEAAXPEAUNiCloningProcess@@@Z
// 0xfc11c0 NiPSysModifier_fc11c0::ProcessClone
// CI hash: 0xfc11c0 ?ProcessClone@NiPSysModifier_fc11c0@@QEAAXPEAUNiCloningProcess@@@Z
// NiPSysAgeDeathModifier, NiPSysAgeDeathModifier::ProcessClone, NiPSysVolumeEmitter, NiPSysVolumeEmitter::ProcessClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, NiCloningProcess: from NiPSysGravityModifier_f9d470.h, labelled there
// NiPSysModifier_fa5670, NiPSysModifier_fac190, NiPSysModifier_fad100, NiPSysModifier_fb0a90, NiPSysModifier_fb7e10, NiPSysModifier_fbb920, NiPSysModifier_fbc6a0, NiPSysModifier_fc11c0: STANDIN GUESS(low); the classes are not identified
// linked30, linked38, linked70, unk30, a_cloning, cloned, clone: GUESS(low)
// Adapted bodies: ProcessClone, after the matched NiPSysGravityModifier::ProcessClone in NiPSysGravityModifier_f9d470.cpp
#include "NiPSysLinkedModifiers_fa5670.h"

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fa5670::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fa5670* const clone = static_cast<NiPSysModifier_fa5670*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysAgeDeathModifier::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysAgeDeathModifier* const clone = static_cast<NiPSysAgeDeathModifier*>(cloned);
    if (linked38) {
        if (a_cloning->GetAt(linked38, cloned)) {
            clone->linked38 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked38 = linked38;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fac190::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fac190* const clone = static_cast<NiPSysModifier_fac190*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fad100::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fad100* const clone = static_cast<NiPSysModifier_fad100*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fb0a90::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fb0a90* const clone = static_cast<NiPSysModifier_fb0a90*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fb7e10::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fb7e10* const clone = static_cast<NiPSysModifier_fb7e10*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fbb920::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fbb920* const clone = static_cast<NiPSysModifier_fbb920*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fbc6a0::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fbc6a0* const clone = static_cast<NiPSysModifier_fbc6a0*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysVolumeEmitter_fc0420::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysVolumeEmitter_fc0420* const clone = static_cast<NiPSysVolumeEmitter_fc0420*>(cloned);
    if (linked70) {
        if (a_cloning->GetAt(linked70, cloned)) {
            clone->linked70 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked70 = linked70;
        }
    }
}

// Finishes a clone: it follows the clone of the linked object, or the same object when that was not cloned.
void NiPSysModifier_fc11c0::ProcessClone(NiCloningProcess* a_cloning)
{
    NiPSysModifier::ProcessClone(a_cloning);
    void* cloned = nullptr;
    a_cloning->GetAt(this, cloned);
    NiPSysModifier_fc11c0* const clone = static_cast<NiPSysModifier_fc11c0*>(cloned);
    if (linked30) {
        if (a_cloning->GetAt(linked30, cloned)) {
            clone->linked30 = static_cast<NiAVObject*>(cloned);
        } else {
            clone->linked30 = linked30;
        }
    }
}
