// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through thirdparty/scaleform/Arraydeb300_deb300.h).
// Code origin: original reconstruction from the pinned image listing; GHashSetBase iterator and GLock::Locker follow thirdparty/scaleform/GFxResourceWeakLib_d074b0.h and Arraydeb300_deb300.h.
// GMemory, GMemoryHeap, AllocInfo, GArrayDefaultPolicy, UPInt: from thirdparty/scaleform/Arraydeb300_deb300.h, labelled there; EnterCriticalSection, LeaveCriticalSection: Windows API names.
// SPInt_de9040, CriticalSection_de9040, GLock_de9040, GRefCountImplCore_de9040, GPtr_de9040, LineEntry_de9040, LineArray_de9040, ProfileItem_de9040, ItemPtrArray_de9040, FrameStats_de9040, FrameTarget_de9040, SampleBuffer_de9040, ProfileNode_de9040, ProfileEntry_de9040, ProfileTable_de9040, AmpProfiler_de9040, QueryFreq_de9040: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "thirdparty/scaleform/Arraydeb300_deb300.h"

using SPInt_de9040 = std::int64_t;

struct CriticalSection_de9040
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_de9040) == 0x28, "CriticalSection_de9040 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_de9040* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_de9040* a_section);

class GLock_de9040
{
public:
    class Locker
    {
    public:
        explicit Locker(GLock_de9040* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }
        ~Locker() { LeaveCriticalSection(&lock->cs); }

        GLock_de9040* lock;  // 00
    };

    CriticalSection_de9040 cs;  // 00
};
static_assert(sizeof(GLock_de9040) == 0x28, "GLock_de9040 size");

class GRefCountImplCore_de9040
{
public:
    GRefCountImplCore_de9040() : refCount(1) {}
    virtual ~GRefCountImplCore_de9040();

    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares this count volatile in GRefCountImplCore.
    volatile std::int32_t refCount;  // 08
    std::uint32_t         unk0C;     // 0C
};
static_assert(sizeof(GRefCountImplCore_de9040) == 0x10, "GRefCountImplCore_de9040 size");

template <class T>
class GPtr_de9040
{
public:
    GPtr_de9040() : ptr(nullptr) {}
    explicit GPtr_de9040(T* a_ptr) : ptr(a_ptr) {}
    GPtr_de9040(const GPtr_de9040& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
        ptr = a_other.ptr;
    }
    ~GPtr_de9040()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

struct LineEntry_de9040
{
    std::uint32_t index;   // 00
    std::uint32_t unk04;   // 04
    std::uint64_t timeUs;  // 08
};
static_assert(sizeof(LineEntry_de9040) == 0x10, "LineEntry_de9040 size");

struct LineArray_de9040
{
    LineArray_de9040() : data(nullptr), size(0) { policy.SetCapacity(0); }

    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xdeb120

    void Resize(UPInt a_newSize)
    {
        if (a_newSize < size) {
            if (a_newSize < policy.GetCapacity() / 2) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    LineEntry_de9040*   data;    // 00
    UPInt               size;    // 08
    GArrayDefaultPolicy policy;  // 10
};
static_assert(sizeof(LineArray_de9040) == 0x18, "LineArray_de9040 size");

class ProfileItem_de9040 : public GRefCountImplCore_de9040
{
public:
    ~ProfileItem_de9040() override;

    std::uint32_t    highKey;     // 10
    std::uint32_t    lowKey;      // 14
    std::uint32_t    totalLines;  // 18
    std::uint32_t    unk1C;       // 1C
    LineArray_de9040 lines;       // 20
};
static_assert(sizeof(ProfileItem_de9040) == 0x38, "ProfileItem_de9040 size");

struct ItemPtrArray_de9040
{
    void Reserve(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xdeb300

    void ResizeNoConstruct(UPInt a_newSize)
    {
        const UPInt oldSize = size;
        if (a_newSize < oldSize) {
            const UPInt count = oldSize - a_newSize;
            GPtr_de9040<ProfileItem_de9040>* p = data + a_newSize + count - 1;
            for (UPInt i = 0; i < count; ++i, --p) {
                p->~GPtr_de9040<ProfileItem_de9040>();
            }
            if (a_newSize < policy.GetCapacity() / 2) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    void PushBack(const GPtr_de9040<ProfileItem_de9040>& a_val)
    {
        ResizeNoConstruct(size + 1);
        ::new (&data[size - 1]) GPtr_de9040<ProfileItem_de9040>(a_val);
    }

    GPtr_de9040<ProfileItem_de9040>* data;    // 00
    UPInt                            size;    // 08
    GArrayDefaultPolicy              policy;  // 10
};
static_assert(sizeof(ItemPtrArray_de9040) == 0x18, "ItemPtrArray_de9040 size");

struct FrameStats_de9040
{
    std::uint64_t       unk00;  // 00
    std::uint64_t       unk08;  // 08
    ItemPtrArray_de9040 items;  // 10
};
static_assert(offsetof(FrameStats_de9040, items) == 0x10, "FrameStats_de9040::items offset");

struct FrameTarget_de9040
{
    std::uint64_t    unk00[0x0B];  // 00
    FrameStats_de9040* stats;      // 58
};
static_assert(offsetof(FrameTarget_de9040, stats) == 0x58, "FrameTarget_de9040::stats offset");

struct SampleBuffer_de9040
{
    std::uint64_t  unk00;        // 00
    std::uint64_t  unk08;        // 08
    std::uint64_t* samples;      // 10
    UPInt          sampleCount;  // 18
};
static_assert(offsetof(SampleBuffer_de9040, samples) == 0x10, "SampleBuffer_de9040::samples offset");
static_assert(offsetof(SampleBuffer_de9040, sampleCount) == 0x18, "SampleBuffer_de9040::sampleCount offset");

struct ProfileNode_de9040
{
    std::uint64_t        first;   // 00
    SampleBuffer_de9040* second;  // 08
};
static_assert(sizeof(ProfileNode_de9040) == 0x10, "ProfileNode_de9040 size");

struct ProfileEntry_de9040
{
    bool IsEmpty() const { return nextInChain == -2; }

    SPInt_de9040       nextInChain;  // 00
    UPInt              hashValue;    // 08
    ProfileNode_de9040 value;        // 10
};
static_assert(sizeof(ProfileEntry_de9040) == 0x20, "ProfileEntry_de9040 size");

struct ProfileTable_de9040
{
    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
    };

    ProfileEntry_de9040& GetEntry(UPInt a_index) { return reinterpret_cast<ProfileEntry_de9040*>(table + 1)[a_index]; }

    struct Iterator
    {
        Iterator(ProfileTable_de9040* a_hash, SPInt_de9040 a_index) : hash(a_hash), index(a_index) {}

        bool IsEnd() const { return !hash || !hash->table || index > static_cast<SPInt_de9040>(hash->table->sizeMask); }

        ProfileNode_de9040* operator->() const { return &hash->GetEntry(index).value; }

        void operator++()
        {
            if (index <= static_cast<SPInt_de9040>(hash->table->sizeMask)) {
                ++index;
                while (static_cast<UPInt>(index) <= hash->table->sizeMask && hash->GetEntry(index).IsEmpty()) {
                    ++index;
                }
            }
        }

        ProfileTable_de9040* hash;   // 00
        SPInt_de9040         index;  // 08
    };

    Iterator Begin()
    {
        if (!table) {
            return Iterator(nullptr, 0);
        }
        UPInt first = 0;
        while (first <= table->sizeMask && GetEntry(first).IsEmpty()) {
            ++first;
        }
        return Iterator(this, first);
    }

    TableType* table;  // 00
};

std::uint64_t QueryFreq_de9040();  // callee at 0xdf0f20

struct AmpProfiler_de9040
{
    void Functionde9040(FrameTarget_de9040* a_frame);  // compared: 0xde9040

    std::uint64_t       unk00[0x0B];  // 00
    ProfileTable_de9040 profiles;     // 58
    std::uint64_t       unk60;        // 60
    std::uint64_t       unk68;        // 68
    GLock_de9040        lock;         // 70
};
static_assert(offsetof(AmpProfiler_de9040, profiles) == 0x58, "AmpProfiler_de9040::profiles offset");
static_assert(offsetof(AmpProfiler_de9040, lock) == 0x70, "AmpProfiler_de9040::lock offset");
