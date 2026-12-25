// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncfe3d0, Heap_cfe3d0, DataDesc_cfe3d0, GString_cfe3d0, GStringDH_cfe3d0, g_globalHeap_cfe3d0, a_dst, a_src, a_heap: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap_cfe3d0
{
public:
    virtual void         Unk_00();
    virtual void         Unk_01();
    virtual void         Unk_02();
    virtual void         Unk_03();
    virtual void         Unk_04();
    virtual void         Unk_05();
    virtual void         Unk_06();
    virtual void         Unk_07();
    virtual void         Unk_08();
    virtual void         Unk_09();
    virtual void         Unk_0A();
    virtual void         Unk_0B();
    virtual void         Unk_0C();
    virtual void         Unk_0D();
    virtual void         Unk_0E();
    virtual Heap_cfe3d0* GetAllocHeap_0F(const void* a_ptr);
};

extern Heap_cfe3d0* g_globalHeap_cfe3d0;

struct DataDesc_cfe3d0
{
    std::uint64_t sizeAndFlags;
    long          refCount;
    char          data[1];
};
static_assert(offsetof(DataDesc_cfe3d0, refCount) == 0x08, "DataDesc_cfe3d0::refCount offset");
static_assert(offsetof(DataDesc_cfe3d0, data) == 0x0C, "DataDesc_cfe3d0::data offset");

struct GString_cfe3d0
{
    enum HeapType : std::uint32_t
    {
        kGlobal = 0,
        kLocal = 1,
        kDynamic = 2
    };

    DataDesc_cfe3d0* GetData() const
    {
        return reinterpret_cast<DataDesc_cfe3d0*>(heapTypeBits & ~std::uintptr_t{ 3 });
    }

    HeapType GetHeapType() const
    {
        return static_cast<HeapType>(heapTypeBits & 3u);
    }

    Heap_cfe3d0* GetHeap() const;

    std::uintptr_t heapTypeBits;
};

struct GStringDH_cfe3d0 : public GString_cfe3d0
{
    DataDesc_cfe3d0* AllocDataCopy_cfda50(
        Heap_cfe3d0*  a_heap,
        std::uint64_t a_size,
        std::uint64_t a_flags,
        const char*   a_data,
        std::uint64_t a_copySize);

    Heap_cfe3d0* heap;
};
static_assert(offsetof(GStringDH_cfe3d0, heap) == 0x08, "GStringDH_cfe3d0::heap offset");

inline Heap_cfe3d0* GString_cfe3d0::GetHeap() const
{
    Heap_cfe3d0* res = nullptr;
    switch (GetHeapType()) {
    case kGlobal:
        res = g_globalHeap_cfe3d0;
        break;
    case kLocal:
        res = g_globalHeap_cfe3d0->GetAllocHeap_0F(this);
        break;
    case kDynamic:
        res = static_cast<const GStringDH_cfe3d0*>(this)->heap;
        break;
    default:
        break;
    }
    return res;
}

void Functioncfe3d0(GStringDH_cfe3d0* a_dst, const GString_cfe3d0* a_src, Heap_cfe3d0* a_heap);  // compared: 0xcfe3d0
