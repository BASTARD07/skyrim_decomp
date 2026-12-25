// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Heap_e3b120, g_globalHeap_e3b120, ObjA_e3b120, ObjB_e3b120, Source_e3b120, PtrA_e3b120, PtrB_e3b120, SrcPtr_e3b120, Base_e3b120, Derived_e3b120, Functione3b120: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Free, Cleanup, Destroy, CreateA, CreateB, Assign, refCount, field08, field10, field18, unk00, refCount08, unk0C, sub38, ptr, refCount08Obj, src10, field18Obj, field20, field28, ptr30, ptr38, flag40, a_ptr, a_temp, a_sub, a_src, a_mem: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class Heap_e3b120
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);
};

extern Heap_e3b120* g_globalHeap_e3b120;

struct ObjA_e3b120
{
    inline ObjA_e3b120()
        : refCount(1u)
        , field08(0u)
        , field10(0u)
        , field18(0u)
    {}

    inline ~ObjA_e3b120()
    {
        Cleanup();
    }

    void Cleanup();

    std::uint32_t refCount;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint32_t field18;
};
static_assert(sizeof(ObjA_e3b120) == 0x20, "ObjA_e3b120 size");

struct ObjB_e3b120
{
    void Destroy();

    std::uint32_t refCount;
};

struct Source_e3b120
{
    ObjA_e3b120* CreateA(ObjA_e3b120* a_temp);
    ObjB_e3b120* CreateB(void* a_sub);

    std::uint64_t unk00;
    // volatile: Scaleform GRefCountImplCore declares this reference count volatile in CommonLibSSE-NG.
    volatile std::int32_t refCount08;
    std::uint8_t unk0C[0x2C];
    std::uint64_t sub38;
};
static_assert(offsetof(Source_e3b120, refCount08) == 0x08, "Source_e3b120::refCount08 offset");
static_assert(offsetof(Source_e3b120, sub38) == 0x38, "Source_e3b120::sub38 offset");

struct SrcPtr_e3b120
{
    inline explicit SrcPtr_e3b120(Source_e3b120* a_ptr)
    {
        if (a_ptr != nullptr) {
            ++a_ptr->refCount08;
        }
        ptr = a_ptr;
    }

    Source_e3b120* ptr;
};

struct PtrA_e3b120
{
    inline PtrA_e3b120()
        : ptr(nullptr)
    {}

    inline void Assign(ObjA_e3b120* a_ptr)
    {
        ObjA_e3b120* const old = ptr;
        if (old != nullptr) {
            if (--old->refCount == 0u) {
                old->Cleanup();
                g_globalHeap_e3b120->Free(old);
            }
        }
        ptr = a_ptr;
    }

    ObjA_e3b120* ptr;
};

struct PtrB_e3b120
{
    inline PtrB_e3b120()
        : ptr(nullptr)
    {}

    inline void Assign(ObjB_e3b120* a_ptr)
    {
        ObjB_e3b120* const old = ptr;
        if (old != nullptr) {
            if (--old->refCount == 0u) {
                old->Destroy();
                g_globalHeap_e3b120->Free(old);
            }
        }
        ptr = a_ptr;
    }

    ObjB_e3b120* ptr;
};

class Base_e3b120
{
public:
    inline Base_e3b120()
        : refCount08Obj(1)
    {}
    virtual ~Base_e3b120();

    // volatile: Scaleform GRefCountImplCore declares this reference count volatile in CommonLibSSE-NG.
    volatile std::int32_t refCount08Obj;
};

class Derived_e3b120 : public Base_e3b120
{
public:
    inline explicit Derived_e3b120(Source_e3b120* a_src)
        : src10(a_src)
        , field18Obj(nullptr)
        , field20(nullptr)
        , field28(nullptr)
        , ptr30()
        , ptr38()
        , flag40(0u)
    {
        {
            ObjA_e3b120 temp;
            ptr30.Assign(a_src->CreateA(&temp));
        }
        ptr38.Assign(a_src->CreateB(&a_src->sub38));
    }

    ~Derived_e3b120() override;

    SrcPtr_e3b120 src10;
    void* field18Obj;
    void* field20;
    void* field28;
    PtrA_e3b120 ptr30;
    PtrB_e3b120 ptr38;
    std::uint8_t flag40;
};
static_assert(offsetof(Derived_e3b120, refCount08Obj) == 0x08, "refCount08Obj offset");
static_assert(offsetof(Derived_e3b120, src10) == 0x10, "src10 offset");
static_assert(offsetof(Derived_e3b120, ptr30) == 0x30, "ptr30 offset");
static_assert(offsetof(Derived_e3b120, ptr38) == 0x38, "ptr38 offset");
static_assert(offsetof(Derived_e3b120, flag40) == 0x40, "flag40 offset");

// Constructs a Derived_e3b120 in-place from a_src, retaining a_src and populating its two reference-counted subobjects.
Derived_e3b120* Functione3b120(Derived_e3b120* a_mem, Source_e3b120* a_src);  // compared: 0xe3b120
