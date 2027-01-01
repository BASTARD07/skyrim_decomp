// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and sibling sources through the included shared headers; FO4 PDB hints).
// Code origin: reconstruction from the pinned image listing with the shared pointer. The factory form follows the matched pair 0xf690c0 / 0xf69440 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f690c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshUpdateModifier, NiPSysModifier, NiTObjectArray, NiAVObject: EXE_RTTI
// NiPointer: EXE_RTTI; template name in the mesh array type
// NiObject, MemoryManager, Allocate, NiRefObject::DecRefCount, NiTObjectArray::size, NiTNewInterface::Allocate, NiTNewInterface::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiPSysModifier::NiPSysModifier: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only, its body is not used
// CreateStreamObject: GUESS(low); the second of the pair, named like the matched pair 0xf690c0 / 0xf69440
// NiPSysModifier::unk10, NiPSysMeshUpdateModifier::meshes, NiTObjectArray::base, NiTObjectArray::maxSize, NiTObjectArray::eSize, NiTObjectArray::growBy, a_size: GUESS(low)
// Adapted bodies: none in this file. The smart pointer is in the included gamebryo/nimain/NiPointer.h, which credits its bodies.
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer.h"

// NiAVObject: reduced to what the element release reaches
class NiAVObject : public NiObject
{
};

// Element storage for the arrays: allocated and released out of line.
template <class T>
class NiTNewInterface
{
public:
    static T* Allocate(std::uint32_t a_count);
    static void Deallocate(T* a_storage);
};

// The array owns its element block, which comes from the allocator interface.
template <class T, class Allocator>
class NiTArray
{
public:
    explicit NiTArray(std::uint16_t a_initialCapacity = 0, std::uint16_t a_growStep = 1)
        : maxSize(a_initialCapacity), size(0), eSize(0), growBy(a_growStep)
    {
        base = nullptr;
        if (a_initialCapacity > 0) {
            base = Allocator::Allocate(a_initialCapacity);
        }
    }
    virtual ~NiTArray() { Allocator::Deallocate(base); }

    T* base;                // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t eSize;    // 14
    std::uint16_t growBy;   // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
public:
    virtual ~NiTObjectArray() {}
};

// The direct base of the modifier; its constructor is out of line.
class NiPSysModifier : public NiObject
{
public:
    NiPSysModifier();

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysMeshUpdateModifier : public NiPSysModifier
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Builds an empty modifier under the particle memory context.
    static NiObject* CreateStreamObject();  // compared: 0xfa21c0

    NiTObjectArray<NiPointer<NiAVObject>> meshes;  // 30
};
static_assert(sizeof(NiPSysMeshUpdateModifier) == 0x48, "the allocation size the factory requests");
