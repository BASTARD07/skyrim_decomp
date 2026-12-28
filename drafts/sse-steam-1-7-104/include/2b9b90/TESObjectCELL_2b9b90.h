// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, read through declaration lines only, and through the included bscore/BSTArray_ce0980.h and skyrim_shared/refs/BSHandleRefObject.h; the sibling decompilations cited in those shared headers; CrashLogger PDB names and layout sizes; the merged unmapped/support/AnimatedRefJob2b7c40.h and skyrim_shared/world/TESObjectCELL_2c04e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none known. The origin check reports NiPointer::NiPointer as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 (CC0-1.0); NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402fad30.cpp:113 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, Add, RemoveFast, QItemPtr, size, BSHandleRefObject: declared and labelled in the included shared headers
// TESObjectCELL, TESForm, TESFullName, TESObjectREFR: EXE_RTTI; the CrashLogger PDB layouts give the sizes noted at the classes
// NiPointer, ObjectRefHandle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetSmartPointer, LOADED_CELL_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// loadedData, JobList, JobList::QueueJob, JobList::jobList, JobListLocal, UpdateAnimatedRefsJob: CRASHLOGGER_PDB(59818@2026.10.24)
// g_animatedRefJobs31df168, AnimatedRefJob, AnimatedRefJob::cell, AnimatedRefJob::ref, TESObjectCELL::QueueAnimatedRefJobs, LOADED_CELL_DATA::animatedRefs, Retain: GUESS(low); the job entry is the AnimatedRefJob2b7c40 of the merged unmapped/support/AnimatedRefJob2b7c40.h
// a_handle, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ptr, native, ref, job, index, count, a_jobList, a_out, a_object, a_cell, a_ref, a_callback, a_userData, a_name, a_index: GUESS(low)
// TESForm::unk08, TESForm::unk10, TESForm::unk18, TESFullName::unk08, TESObjectREFR::unk30, LOADED_CELL_DATA::unk00, LOADED_CELL_DATA::unk58, TESObjectCELL::unk30, TESObjectCELL::tail138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/BSTArray_ce0980.h"
#include "../../../../reconstruction/skyrim_shared/refs/BSHandleRefObject.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void*         unk08;  // 08
    std::uint64_t unk10;  // 10; flags and form ID
    std::uint64_t unk18;  // 18; flags and form type
};
static_assert(sizeof(TESForm) == 0x20, "TESForm is 0x20 bytes");

class TESFullName
{
public:
    virtual ~TESFullName();  // 00

    void* unk08;  // 08
};

// A placed reference. Partial view: only its count is used here.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30; the bases and members after the count
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR is 0xA0 bytes");

// Holds one count on a reference.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}

    // Shares the object of the other pointer.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    // Gives its count back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Takes a count on the object, if any, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

// The handle of a reference.
struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    // Finds the object a handle names; clears a handle whose object is gone.
    static bool GetSmartPointer(ObjectRefHandle& a_handle, NiPointer<T>& a_out);  // callee at 0x17ebe0 for references
};

struct JobListLocal;

// The queue of jobs that run in parallel; one pointer, 8 bytes, as in the CrashLogger layout.
class JobList
{
public:
    void QueueJob(void (*a_callback)(void*), void* a_userData, const char* a_name);  // callee at 0xebb070

    JobListLocal* jobList;  // 00
};

class TESObjectCELL;

// One reference of a cell whose animation the job with the same number updates.
struct AnimatedRefJob
{
    AnimatedRefJob(TESObjectCELL* a_cell, const NiPointer<TESObjectREFR>& a_ref) : cell(a_cell), ref(a_ref) {}

    TESObjectCELL*          cell;  // 00
    NiPointer<TESObjectREFR> ref;   // 08
};
static_assert(sizeof(AnimatedRefJob) == 0x10, "AnimatedRefJob is 0x10 bytes");

extern BSTArray<AnimatedRefJob> g_animatedRefJobs31df168;  // data at 0x31df168

// Updates the reference of the job with the number it is given.
void UpdateAnimatedRefsJob(void* a_index);  // callee at 0x2b7c40

// The loaded state of a cell. Partial view: only the handles of its animated references are used here.
struct LOADED_CELL_DATA
{
    std::uint64_t             unk00[0x8];    // 00
    BSTArray<ObjectRefHandle> animatedRefs;  // 40
    std::uint8_t              unk58[0x128];  // 58
};
static_assert(offsetof(LOADED_CELL_DATA, animatedRefs) == 0x40, "LOADED_CELL_DATA::animatedRefs at 0x40");
static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA is 0x180 bytes");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void QueueAnimatedRefJobs(JobList& a_jobList);

    std::uint8_t      unk30[0x100];  // 30
    LOADED_CELL_DATA* loadedData;    // 130
    std::uint64_t     tail138[0x2];  // 138
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData at 0x130");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL is 0x148 bytes");
