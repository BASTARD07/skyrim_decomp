// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: original declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_o2.cpp:1487 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND, TESChildCell, GetSaveParentCell, BSNavmesh, NavMesh, NavMeshArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of the classes
// GarbageCollector, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSChangeFlags: SIBLING(fo4-private@1b765c70, author-permission)
// kCreatedChange: GUESS(low)
// NavMeshArray::GetAt, NavMeshArray::RemoveAt, ReferenceListLock2057e0, DelayedUnloadVisitor, RemoveReferences2d00d0: GUESS(low)
// g_garbageCollector219e5d0, gFlags_tls_0x670, SetThreadFlag, kLandMemoryContext, kNavMeshMemoryContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSScrapArray_2c5890.h"
#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);  // the count is shared between threads
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = ptr;
        // the count is shared between threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* get() const { return ptr; }

    T* ptr;  // 00
};

// The ground of an exterior cell.
class TESObjectLAND : public TESForm
{
};

// The part of a navigation mesh that says which cell it belongs to.
class TESChildCell
{
public:
    virtual ~TESChildCell();                     // 00
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

// A navigation mesh. Partial view up to the count of its holders.
class BSNavmesh
{
public:
    virtual ~BSNavmesh();  // 00

    long refCount;  // 08
};

// A navigation mesh as a form of the game.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};
static_assert(offsetof(NavMesh, refCount) == 0x30, "NavMesh::refCount offset");

// The navigation meshes of a cell.
class NavMeshArray
{
public:
    std::uint32_t size() const { return meshes.size; }

    BSTSmartPointer<NavMesh> GetAt(std::uint32_t a_index) const;  // callee at 0x2d46a0
    void                     RemoveAt(std::uint32_t a_index);     // callee at 0x4c2030

    BSTArray<BSTSmartPointer<NavMesh>> meshes;  // 00
};

// What a saved game keeps about a form.
struct BGSChangeFlags
{
    BGSChangeFlags(std::uint32_t a_flags) : flags(a_flags) {}

    std::uint32_t flags;  // 0
};

// The changes that a reference created in the game has.
constexpr std::uint32_t kCreatedChange = 8;

// Deletes objects later, when no one uses them.
class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_ref, bool a_now);  // callee at 0x64dab0
};

extern GarbageCollector* g_garbageCollector219e5d0;  // data at 0x219e5d0

extern __declspec(thread) std::uint32_t gFlags_tls_0x670;  // flags of the running thread

// Sets or clears the first flag of the running thread.
inline void SetThreadFlag(bool a_set)
{
    if (a_set) {
        gFlags_tls_0x670 |= 1;
    } else {
        gFlags_tls_0x670 &= ~1u;
    }
}

// Holds the lock on references that other threads may still pick up, for its lifetime.
class ReferenceListLock2057e0
{
public:
    ReferenceListLock2057e0();   // callee at 0x2057e0
    ~ReferenceListLock2057e0();  // callee at 0x205810
};

// Picks the references of a cell that go away with it and keeps hold of them.
class DelayedUnloadVisitor
{
public:
    BSScrapArray<NiPointer<TESObjectREFR>>& unloaded;  // 00
    TESObjectCELL*                          cell;      // 08
};

// Takes the references that the visitor picks out of a cell.
std::uint32_t RemoveReferences2d00d0(TESObjectCELL* a_cell, const DelayedUnloadVisitor& a_visitor);  // callee at 0x2d00d0

// The allocation contexts for the ground and for the navigation meshes.
constexpr std::uint32_t kLandMemoryContext = 0x6C;
constexpr std::uint32_t kNavMeshMemoryContext = 0x4C;
