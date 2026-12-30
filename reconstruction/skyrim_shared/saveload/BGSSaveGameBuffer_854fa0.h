// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer, BGSSaveGameBuffer::GetForm, BGSSaveGameBuffer::GetReference, BGSSaveGameBuffer::GetActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatObject, CombatObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatObject::refCount, CombatObject::unk0C, CombatObjectPtr, CombatObjectPtr::object, SavedCombatObjects, SavedCombatObjects::Find, SavedCombatObjects::Add, g_savedCombatObjects_tls_0x698, kFirstTimeBit, SaveObject, id, type, existing: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm;
class TESObjectREFR;
class Actor;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;

// A saved combat object: an inert object that can tell its class number and read and write itself.
class CombatObject
{
public:
    virtual ~CombatObject();                     // 00
    virtual void DeleteThis();                   // 08
    virtual std::uint32_t GetObjectType();       // 10
    virtual void SaveGame(BGSSaveGameBuffer*);   // 18
    virtual void LoadGame(BGSLoadGameBuffer*);   // 20

    // volatile: the reference count is changed by the interlocked operations below
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};

// Keeps a combat object alive while it is held.
class CombatObjectPtr
{
public:
    CombatObjectPtr() : object(nullptr) {}

    ~CombatObjectPtr()
    {
        if (object) {
            // intrinsic: atomic reference-count release shared between threads
            const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&object->refCount));
            if (count == 0) {
                object->DeleteThis();
            }
        }
    }

    CombatObject* object;
};

// The combat objects seen so far in this save, by the number the save gives them.
class SavedCombatObjects
{
public:
    // The objects of the running thread.
    static SavedCombatObjects* Get();

    CombatObject* Find(std::uint32_t a_id);                // 0x855450
    void          Add(std::uint32_t a_id, CombatObject* a_object);  // 0x855790
};

extern __declspec(thread) SavedCombatObjects* g_savedCombatObjects_tls_0x698;

// Set in the number of an object whose class and contents follow.
constexpr std::uint32_t kFirstTimeBit = 1;

// Inline so the thread-local read stays at the call site.
inline SavedCombatObjects* SavedCombatObjects::Get()
{
    return g_savedCombatObjects_tls_0x698;
}

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();         // 00
    virtual TESForm* GetForm();           // 08
    virtual TESObjectREFR* GetReference();  // 10
    virtual Actor* GetActor();            // 18

    // Writes a value in the save's byte order.
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);

    void SaveObject(CombatObject* a_object);  // compared: 0x854fa0

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");
static_assert(offsetof(BGSSaveGameBuffer, buffer) == 0x8, "BGSSaveGameBuffer buffer offset");
static_assert(offsetof(BGSSaveGameBuffer, bufferPosition) == 0x14, "BGSSaveGameBuffer bufferPosition offset");
