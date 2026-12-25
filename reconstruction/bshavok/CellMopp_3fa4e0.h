// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names and layouts; merged units).
// Code origin: adapted from the sibling destructor cited below and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiRefObject::~NiRefObject from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:11 (MIT); NiTArray::~NiTArray from its include/RE/N/NiTArray.h:35 (MIT); CellMopp::Remove from the sibling line below; CellMopp::IsInWorld from the sibling line below (:387); CellMopp::Kill follows it (:249) and the merged unmapped/support/CellMopp_3faed0.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:305
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:59
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:249
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/cellmopp.cpp:387
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_f4.cpp:49 resembles NiRefObject::~NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiPointer: declared and labelled in gamebryo/nimain/NiPointer.h
// AutoMemContext: declared and labelled in bscore/AutoMemContext.h
// BSTaskletManager, TaskEc3aa0: declared and labelled in bscore/BSTaskletManager_ec3aa0.h
// CellMopp, CellMopp::~CellMopp, CellMopp::HeightFieldWeldingTasklet, weldingTasklets, rigidBodies: CRASHLOGGER_PDB(59818@2026.10.24)
// CellMopp::Remove, CellMopp::Kill: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSWin32TaskletManager, BSWin32TaskletManager::GetSingleton, ahkpWorld, ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody, bhkWorld, GetWorld1, RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the virtual functions between are placeholders
// NiTArray, _data, _capacity, _freeIdx, _size, _growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// CellMopp::ms_count, CellMopp::IsInWorld, bhkRigidBody::GetBhkWorld, Slot02 to Slot29, unk00, unk10, unk28, kMemoryContext, context, i, world: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTaskletManager_ec3aa0.h"
#include "gamebryo/nimain/NiPointer.h"

class bhkWorld;

// Counts the object out of the engine's total.
inline NiRefObject::~NiRefObject()
{
    // The total is shared by every engine thread.
    _InterlockedDecrement(&ms_totalObjects);
}

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870
};

// The physics world with the link to its engine wrapper; partial view.
class ahkpWorld
{
public:
    std::uint8_t unk00[0x430];  // 000
    bhkWorld*    userData;      // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "userData offset");

// A rigid body; partial view.
class bhkRigidBody : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26();
    virtual ahkpWorld* GetWorld1();                // 27
    virtual void Slot28();                         // 28
    virtual void Slot29();                         // 29
    virtual void RemoveFromCurrentWorld();         // 2A

    // The engine wrapper of the world the body is in, or null.
    bhkWorld* GetBhkWorld()
    {
        ahkpWorld* world = GetWorld1();
        return world ? world->userData : nullptr;
    }
};

// An array that owns its storage.
template <class T>
class NiTArray
{
public:
    virtual ~NiTArray() { delete[] _data; }  // 00

    // Empties every slot in use.
    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < _freeIdx; ++i) {
            _data[i] = nullptr;
        }
        _freeIdx = 0;
        _size = 0;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

// The landscape collision of a cell.
class CellMopp : public NiRefObject
{
public:
    class HeightFieldWeldingTasklet
    {
    public:
        ~HeightFieldWeldingTasklet();  // callee at 0x3fb420

        std::uint64_t unk00[5];  // 00
        void*         unk28;     // 28
    };

    ~CellMopp() override;  // compared: 0x3fa4e0

    // Whether the first body is in a physics world.
    bool IsInWorld()
    {
        if (rigidBodies._size != 0 && rigidBodies._data[0]) {
            return rigidBodies._data[0]->GetBhkWorld() != nullptr;
        }
        return false;
    }

    // Finishes the pending task and takes the bodies out of their world.
    void Kill()
    {
        BSWin32TaskletManager::GetSingleton()->Functionec3aa0(unk10, true);
        if (IsInWorld()) {
            for (std::uint32_t i = 0; i < rigidBodies._size; ++i) {
                if (rigidBodies._data[i]) {
                    rigidBodies._data[i]->RemoveFromCurrentWorld();
                }
            }
        }
    }

    // Takes the bodies out of their world and lets go of them.
    void Remove()
    {
        Kill();
        AutoMemContext context(kMemoryContext);
        rigidBodies.RemoveAll();
    }

    static constexpr std::uint32_t kMemoryContext = 51;
    static std::int32_t            ms_count;  // guess: the number of live objects

    TaskEc3aa0*                       unk10;               // 10
    HeightFieldWeldingTasklet         weldingTasklets[4];  // 18
    NiTArray<NiPointer<bhkRigidBody>> rigidBodies;         // D8
};
static_assert(offsetof(CellMopp, rigidBodies) == 0xD8, "CellMopp::rigidBodies offset");
static_assert(sizeof(CellMopp) == 0xF0, "CellMopp size");
