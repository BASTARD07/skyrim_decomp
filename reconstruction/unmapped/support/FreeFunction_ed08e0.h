// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioned08e0, Input_ed08e0, ContextState_ed08e0, Base1_ed08e0, Obj1_ed08e0, Base2_ed08e0, Obj2_ed08e0, GetSingleton_ed08e0, DispatchClose_ed08e0, g_unk_ed08e0, unk00, unk08, unk10, unk18, unkC8, unkD0, unkD8, unkE0, unkE8, a_input, a_arg2, a_obj2, a_src, a_self: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_unk_ed08e0;

// Returns a global singleton pointer stored in Obj2_ed08e0.
void* GetSingleton_ed08e0();  // external: 0xed2f00

// Embedded context state of size 0xC0 bytes constructed and destroyed out-of-line.
struct ContextState_ed08e0
{
    ContextState_ed08e0();   // external: 0xec7e70
    ~ContextState_ed08e0();  // external: 0xec7ee0

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0xB8];  // 08
};
static_assert(sizeof(ContextState_ed08e0) == 0xC0, "ContextState_ed08e0 size");

struct Obj2_ed08e0;

// Input pair supplying pointers for Obj1_ed08e0 and Obj2_ed08e0.
struct Input_ed08e0
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(offsetof(Input_ed08e0, unk00) == 0x0, "Input_ed08e0::unk00 offset");
static_assert(offsetof(Input_ed08e0, unk08) == 0x8, "Input_ed08e0::unk08 offset");

// Base polymorphic object holding cleanup state.
struct Base1_ed08e0
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Close();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Run(void* a_arg2, Obj2_ed08e0* a_obj2);

    Base1_ed08e0() : unk08(false) {}
    ~Base1_ed08e0()
    {
        if (unk08) {
            DispatchClose_ed08e0(this);
        }
    }

    // Invokes virtual Close through a base pointer during teardown.
    static inline void DispatchClose_ed08e0(Base1_ed08e0* a_self)
    {
        a_self->Close();
    }

    bool unk08;  // 08
};
static_assert(offsetof(Base1_ed08e0, unk08) == 0x8, "Base1_ed08e0::unk08 offset");
static_assert(sizeof(Base1_ed08e0) == 0x10, "Base1_ed08e0 size");

// Derived worker object dispatched through virtual slot 5.
struct Obj1_ed08e0 : Base1_ed08e0
{
    Obj1_ed08e0(void* a_unk10, void* a_unk18) : unk10(a_unk10), unk18(a_unk18) {}

    void Unk00() override;
    void Unk01() override;
    void Close() override;
    void Unk03() override;
    void Unk04() override;
    void Run(void* a_arg2, Obj2_ed08e0* a_obj2) override;

    void* unk10;  // 10
    void* unk18;  // 18
};
static_assert(offsetof(Obj1_ed08e0, unk10) == 0x10, "Obj1_ed08e0::unk10 offset");
static_assert(offsetof(Obj1_ed08e0, unk18) == 0x18, "Obj1_ed08e0::unk18 offset");
static_assert(sizeof(Obj1_ed08e0) == 0x20, "Obj1_ed08e0 size");

// Polymorphic base for Obj2_ed08e0.
struct Base2_ed08e0
{
    virtual ~Base2_ed08e0() {}
};

// Stack-allocated operation state passed to Obj1_ed08e0::Run.
struct Obj2_ed08e0 : Base2_ed08e0
{
    explicit Obj2_ed08e0(void* a_src) :
        unk08(),
        unkC8(a_src),
        unkD0(0),
        unkD8(0),
        unkE0(0),
        unkE8(GetSingleton_ed08e0())
    {
    }

    ~Obj2_ed08e0() override {}

    ContextState_ed08e0 unk08;  // 08
    void*               unkC8;  // C8
    std::uint64_t       unkD0;  // D0
    std::uint32_t       unkD8;  // D8
    std::uint64_t       unkE0;  // E0
    void*               unkE8;  // E8
};
static_assert(offsetof(Obj2_ed08e0, unk08) == 0x8, "Obj2_ed08e0::unk08 offset");
static_assert(offsetof(Obj2_ed08e0, unkC8) == 0xC8, "Obj2_ed08e0::unkC8 offset");
static_assert(offsetof(Obj2_ed08e0, unkD0) == 0xD0, "Obj2_ed08e0::unkD0 offset");
static_assert(offsetof(Obj2_ed08e0, unkD8) == 0xD8, "Obj2_ed08e0::unkD8 offset");
static_assert(offsetof(Obj2_ed08e0, unkE0) == 0xE0, "Obj2_ed08e0::unkE0 offset");
static_assert(offsetof(Obj2_ed08e0, unkE8) == 0xE8, "Obj2_ed08e0::unkE8 offset");
static_assert(sizeof(Obj2_ed08e0) == 0xF0, "Obj2_ed08e0 size");

// Sets up local runner and context objects and invokes the virtual operation.
void Functioned08e0(const Input_ed08e0* a_input, void* a_arg2);  // compared: 0xed08e0
