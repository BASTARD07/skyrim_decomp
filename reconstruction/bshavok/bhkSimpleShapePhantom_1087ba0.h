// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSimpleShapePhantom, hkpSimpleShapePhantom: EXE_RTTI
// bhkSimpleShapePhantom::CopyCinfo: SYMBOLS(tesv-2013-map); the name the map gives this step on other classes
// bhkSimpleShapePhantomCinfo: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// bhkSimpleShapePhantom::Unk_2B: GUESS(low); frees the stored settings record
// operator delete: GUESS(low); of the settings record, inferred from the exception table of Unk_2B
#pragma once

#include "bhkPhantomCinfo.h"

struct bhkSimpleShapePhantomCinfo : bhkShapePhantomCinfo
{
    // Storage the caller has already taken from a heap. The image tests it for null before this record is built, which
    // the standard placement form does not do; other settings records lack the test and have no operator of their own.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }
    // Its partner, for a constructor that throws.
    static void operator delete(void*, void*) {}
    // No known function calls this one. It is inferred from the exception table of Unk_2B (0x1087cc0), which keeps the
    // empty state that the explicit destructor call leaves when the record has this operator. The heap is a guess.
    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }
};
static_assert(sizeof(bhkSimpleShapePhantomCinfo) == 0x70, "the allocation size the wrapper requests");

class bhkSimpleShapePhantom : public bhkShapePhantom
{
public:
    void Unk_2B(bool a_free) override;  // 2B, compared: 0x1087cc0
    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    void CopyCinfo(bhkSimpleShapePhantomCinfo* a_info);  // compared: 0x1087720
};

class hkpSimpleShapePhantom : public hkpShapePhantom
{
public:
    hkpSimpleShapePhantom(const hkpShape* a_shape, const hkTransform& a_transform, std::uint32_t a_collisionFilterInfo);  // callee at 0xb62260

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    std::uint8_t unk1A0[0x20];  // 1A0
};
static_assert(sizeof(hkpSimpleShapePhantom) == 0x1C0, "the allocation size the wrapper requests");
