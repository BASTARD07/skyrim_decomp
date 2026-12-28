// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; through the included shared headers, sibling symbol-file names, sibling sources and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf7bf00 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7bf00.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_2_f4.cpp:200 resembles NiParticleSystem::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// NiParticleSystem: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGeometry, NiParticles, NiTPointerList, NiTPointerList::AntiBloatAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); every member is declared, of the virtual functions only the ones used here
// modelBound, properties, skinInstance, rendererData, unk20, vertexDesc, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); vertexDesc is a class there and a plain word here
// particleData, unk160, modifierList, unk180, unk184, unk188, lastUpdate, resetSystem, dynamicBounds, isWorldspace, head, tail, allocator, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticleSystem::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticleSystem::CopyMembers, unk151, unk152, unk154, unk193, unk194, a_dest, a_cloning, a_size: GUESS(low); named after NiObjectNET::CopyMembers in the included gamebryo/nimain/NiAVObject.h
// NiObject, NiAVObject, NiPointer, NiBound, NiCloningProcess: from gamebryo/nimain/NiAVObject.h and NiObject.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject.h"

class NiParticlesData;
class NiProperty;
class NiPSysModifier;
class NiSkinInstance;

template <class T>
class NiTListItem;

namespace BSGraphics
{
struct TriShape;
}

// A list of pointers with a count.
template <class T>
class NiTPointerList
{
public:
    struct AntiBloatAllocator
    {
        std::uint32_t size;  // 00
    };

    NiTListItem<T>*    head;       // 00
    NiTListItem<T>*    tail;       // 08
    AntiBloatAllocator allocator;  // 10
};

// The merged NiParticleSystem.h declares the same members, but on a NiObject of its own and without CreateClone and the
// class operator new, so it is not included here.

// A scene object with something to draw.
class BSGeometry : public NiAVObject
{
public:
    NiBound                   modelBound;     // 110
    NiPointer<NiProperty>     properties[2];  // 120
    NiPointer<NiSkinInstance> skinInstance;   // 130
    BSGraphics::TriShape*     rendererData;   // 138
    void*                     unk20;          // 140
    std::uint64_t             vertexDesc;     // 148
    std::uint8_t              type;           // 150
    std::uint8_t              unk151;         // 151
    std::uint16_t             unk152;         // 152
    std::uint32_t             unk154;         // 154
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

// Geometry made of particles.
class NiParticles : public BSGeometry
{
public:
    NiPointer<NiParticlesData> particleData;  // 158
    std::uint64_t              unk160;        // 160
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");

// Particles that a list of modifiers moves.
class NiParticleSystem : public NiParticles
{
public:
    // The engine heap; CreateClone tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiParticleSystem();  // callee at 0xf99cb0
    ~NiParticleSystem() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xf98c30

    // Copies this object's members into a clone.
    void CopyMembers(NiParticleSystem* a_dest, NiCloningProcess& a_cloning);  // callee at 0xf98d00

    NiTPointerList<NiPointer<NiPSysModifier>> modifierList;   // 168
    float                                     unk180;         // 180
    float                                     unk184;         // 184
    float                                     unk188;         // 188
    float                                     lastUpdate;     // 18C
    bool                                      resetSystem;    // 190
    bool                                      dynamicBounds;  // 191
    bool                                      isWorldspace;   // 192
    std::uint8_t                              unk193;         // 193
    std::uint32_t                             unk194;         // 194
};
static_assert(sizeof(NiParticleSystem) == 0x198, "the allocation size CreateClone requests");
static_assert(offsetof(NiParticleSystem, modifierList) == 0x168, "NiParticleSystem::modifierList offset");
static_assert(offsetof(NiParticleSystem, isWorldspace) == 0x192, "NiParticleSystem::isWorldspace offset");
