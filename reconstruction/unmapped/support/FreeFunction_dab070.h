// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondab070, Heap_dab070, Movie_dab070, Env_dab070, Result_dab070, Base00_dab070, Base20_dab070, DerivedObj_dab070, FnCall_dab070: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Heap_dab070
{
    virtual void  Slot00();                                           // 00
    virtual void  Slot08();                                           // 08
    virtual void  Slot10();                                           // 10
    virtual void  Slot18();                                           // 18
    virtual void  Slot20();                                           // 20
    virtual void  Slot28();                                           // 28
    virtual void  Slot30();                                           // 30
    virtual void  Slot38();                                           // 38
    virtual void  Slot40();                                           // 40
    virtual void  Slot48();                                           // 48
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_align);   // 50
};

struct Movie_dab070
{
    std::uint8_t unk000[0x520];  // 000
    Heap_dab070* heap520;        // 520
};
static_assert(offsetof(Movie_dab070, heap520) == 0x520, "Movie_dab070::heap520 offset");

struct Env_dab070
{
    void* Resolve(void* a_arg);  // 0xd24e70

    std::uint8_t unk00[0xF0];  // 00
    Movie_dab070* movieF0;     // F0
};
static_assert(offsetof(Env_dab070, movieF0) == 0xF0, "Env_dab070::movieF0 offset");

struct Base00_dab070
{
    virtual ~Base00_dab070();  // 00

    void OnRelease();  // 0xcf6c80

    // Increments the masked GC reference count.
    void AddRef()
    {
        refCount = (refCount + 1u) & 0x8FFFFFFFu;
    }

    // Decrements the GC reference count when non-zero and notifies release.
    void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            OnRelease();
        }
    }

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(Base00_dab070) == 0x20, "Base00_dab070 size");
static_assert(offsetof(Base00_dab070, refCount) == 0x10, "Base00_dab070::refCount offset");

struct Base20_dab070
{
    virtual void          Slot00();         // 00
    virtual void          Slot08();         // 08
    virtual std::uint32_t GetObjectType();  // 10
    virtual void          Slot18();         // 18
    virtual void          Slot20();         // 20
    virtual void          Slot28();         // 28
    virtual void          Slot30();         // 30
    virtual void          Slot38();         // 38
    virtual void          Slot40();         // 40
    virtual void          Slot48();         // 48
    virtual void          Slot50();         // 50
    virtual void          Slot58();         // 58
    virtual void          Slot60();         // 60
    virtual void          Slot68();         // 68
    virtual void          Slot70();         // 70
    virtual void          Slot78();         // 78
    virtual bool          IsSuper();        // 80
};

struct DerivedObj_dab070 : public Base00_dab070, public Base20_dab070
{
    DerivedObj_dab070(Env_dab070* a_env, std::uint32_t a_flags);  // 0xdaa200
    void InitFrom(void* a_obj);                                   // 0xdab6c0

    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(DerivedObj_dab070) == 0x90, "DerivedObj_dab070 size");

struct Result_dab070
{
    void DropRefs();                               // 0xd0cd70
    void SetObject(DerivedObj_dab070* a_object);   // 0xd0d6d0

    // Clears references and marks the result value as undefined.
    void SetUndefined()
    {
        DropRefs();
        type = 0;
    }

    std::uint8_t type;  // 00
};

struct FnCall_dab070
{
    void* Arg(std::uint32_t a_index);  // 0xd0c7f0

    std::uint64_t  unk00;      // 00
    Result_dab070* result08;   // 08
    Base20_dab070* thisPtr10;  // 10
    std::uint64_t  unk18;      // 18
    std::uint64_t  unk20;      // 20
    std::uint64_t  unk28;      // 28
    Env_dab070*    env30;      // 30
    std::int32_t   nArgs;      // 38
};
static_assert(offsetof(FnCall_dab070, result08) == 0x08, "FnCall_dab070::result08 offset");
static_assert(offsetof(FnCall_dab070, thisPtr10) == 0x10, "FnCall_dab070::thisPtr10 offset");
static_assert(offsetof(FnCall_dab070, env30) == 0x30, "FnCall_dab070::env30 offset");
static_assert(offsetof(FnCall_dab070, nArgs) == 0x38, "FnCall_dab070::nArgs offset");

void Functiondab070(FnCall_dab070* a_fn);  // compared: 0xdab070
