// Source exposure: mixed (FNV sibling, not opened while drafting; Fallout 3 sibling, not opened while drafting; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm: EXE_RTTI
// TESObjectCELL::extraList, ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::UnloadCellMopp, ExtraDataList::GetCellMopp, CellMopp, CellMopp::rigidBodies, QueueNiRefObjectForDeferredRelease, bhkRigidBody: CRASHLOGGER_PDB(59818@2026.10.24)
// RigidBodyArray2be380, RigidBodyArray2be380::size, RigidBodyArray2be380::operator[], RigidBodyArray2be380::entries, RigidBodyArray2be380::capacity, RigidBodyArray2be380::usedCount, RigidBodyArray2be380::unkEC, RigidBodyArray2be380::unkEE, bhkRigidBody::Function1047f70, CellMopp::unk10, CellMopp::weldingStorage, ExtraDataList::unk00, ExtraDataList::unk08, ExtraDataList::unk10, TESForm::unk08, TESForm::unk10, TESForm::unk14, TESForm::unk18, TESObjectCELL::unk20, index, held, release, first, second: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiRefObject is in the included gamebryo/nimain/NiRefObject.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it); NiPointer is in the included gamebryo/nimain/NiPointer.h
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPointer.h"

class bhkRigidBody
{
public:
    void Function1047f70(void* first, bool second);
};

// The array keeps its own vtable at the front, like the other Gamebryo arrays.
class RigidBodyArray2be380
{
public:
    virtual ~RigidBodyArray2be380();

    std::uint32_t size() const { return usedCount; }
    bhkRigidBody* operator[](std::uint32_t index) const { return entries[index]; }

    bhkRigidBody** entries;
    std::uint16_t  capacity;
    std::uint16_t  usedCount;
    std::uint16_t  unkEC;
    std::uint16_t  unkEE;
};

class CellMopp : public NiRefObject
{
public:
    void*                unk10;
    std::uint8_t         weldingStorage[0xC0];
    RigidBodyArray2be380 rigidBodies;
};
static_assert(0xD8 == offsetof(CellMopp, rigidBodies), "rigid body array follows the welding tasklets");

void QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>& release);

class ExtraDataList
{
public:
    CellMopp* GetCellMopp() const;

    void*         unk00;
    void*         unk08;
    std::uint64_t unk10;
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint64_t unk18;
};

class TESObjectCELL : public TESForm
{
public:
    void UnloadCellMopp();

    std::uint8_t unk20[0x28];
    // 48
    ExtraDataList extraList;
};
static_assert(0x48 == offsetof(TESObjectCELL, extraList), "extra data list at 0x48");
