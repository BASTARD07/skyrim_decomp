// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers and CrashLogger names).
// Code origin: drafted from the pinned image listing; the class members follow the cited sibling declaration.
// SPDX-License-Identifier: GPL-3.0-only (powerof3/CommonLibSSE declarations through the included header)
// Adapted bodies: NiPointer4b0500 follows NiPointer of the merged gamebryo/nimain/NiAVObject_ee09b0.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_6_f4.cpp:195
// BGSParticleObjectCloneTask, TES: EXE_RTTI
// BGSParticleObjectCloneTask::ModelHandle, uiFlags, spClone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTask: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTask::refCount, BSTask::unk0C: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// taskData: GUESS(low); as in the merged bssystem/QueuedFile_fc7900.h
// g_tes32303b8: GUESS(low); the name most merged units use for this global
// NiPointer4b0500: GUESS(low) STANDIN; NiPointer with the counting constructor and destructor, which the included header leaves out
// ModelEntry4b0500, data, unk00, unk20, kReuseWorldModel, kCloneSharedModel, kOwnUses, TES::Function1a9080, Function4b0500, a_model, a_clone, a_object, a_rhs, old, remaining, pointer, T: GUESS(low)
// NiCloningProcess, NiNode, NiAVObject, NiObject, NiRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "gamebryo/nimain/NiAVObject_ee09b0.h"

// Holds one use of a counted object.
template <class T>
class NiPointer4b0500
{
public:
    // Takes one use of an object.
    explicit NiPointer4b0500(T* a_object)
    {
        if (a_object) {
            // threads share the count, so it changes atomically
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
        }
        pointer = a_object;
    }

    // Gives the use back; the last one deletes the object.
    ~NiPointer4b0500()
    {
        Release(pointer);
    }

    // Takes the new object before it gives the old one back.
    NiPointer4b0500& operator=(const NiPointer4b0500& a_rhs)
    {
        T* const old = pointer;
        if (old != a_rhs.pointer) {
            if (a_rhs.pointer) {
                // threads share the count, so it changes atomically
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs.pointer->_refCount));
            }
            pointer = a_rhs.pointer;
            Release(old);
        }
        return *this;
    }

    NiPointer4b0500& operator=(T* a_object);  // callee at 0x19b940

    T* pointer;  // 00

private:
    // Gives one use of an object back.
    static void Release(T* a_object)
    {
        if (a_object) {
            // threads share the count, so it changes atomically
            const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&a_object->_refCount));
            if (remaining == 0) {
                a_object->DeleteThis();
            }
        }
    }
};

// A loaded model of the model database. Partial view.
struct ModelEntry4b0500
{
    std::uint64_t               unk00[5];  // 00
    NiPointer4b0500<NiAVObject> data;      // 28
};
static_assert(offsetof(ModelEntry4b0500, data) == 0x28, "ModelEntry4b0500::data offset");

class TES
{
public:
    // guess: hands out an unused copy of the model that the world already has
    std::uint32_t Function1a9080(NiAVObject* a_model, NiPointer4b0500<NiAVObject>& a_clone);  // callee at 0x1a9080
};

extern TES* g_tes32303b8;  // data at 0x32303b8

class BSTask
{
public:
    virtual ~BSTask();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// Makes the particle object of a temporary effect from its loaded model.
class BGSParticleObjectCloneTask : public BSTask
{
public:
    bool Function4b0500();

    static constexpr std::uint32_t kReuseWorldModel = 1 << 0;
    static constexpr std::uint32_t kCloneSharedModel = 1 << 1;

    ModelEntry4b0500*           ModelHandle;  // 18
    std::uint64_t               unk20;        // 20
    std::uint32_t               uiFlags;      // 28
    NiPointer4b0500<NiAVObject> spClone;      // 30
};
static_assert(offsetof(BGSParticleObjectCloneTask, spClone) == 0x30, "spClone offset");
