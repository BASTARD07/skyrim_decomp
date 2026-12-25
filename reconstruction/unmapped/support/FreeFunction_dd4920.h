// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functiondd4920, Allocator_dd4920, Target_dd4920, WeakProxy_dd4920, Slot_dd4920, Host_dd4920: GUESS(low)
// Inner_dd4920, Wrapper_dd4920, g_allocator_dd4920, ReleaseTarget_dd4920, MeasureText_dd4920: GUESS(low)
// a_wrapper, a_text, a_length, a_ptr, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Allocator_dd4920
{
    virtual void VFunc00() = 0;
    virtual void VFunc01() = 0;
    virtual void VFunc02() = 0;
    virtual void VFunc03() = 0;
    virtual void VFunc04() = 0;
    virtual void VFunc05() = 0;
    virtual void VFunc06() = 0;
    virtual void VFunc07() = 0;
    virtual void VFunc08() = 0;
    virtual void VFunc09() = 0;
    virtual void VFunc0A() = 0;
    virtual void VFunc0B() = 0;
    virtual void Free(void* a_ptr) = 0;  // 0x60
};

struct Target_dd4920
{
    virtual void         VFunc00() = 0;
    virtual void         VFunc01() = 0;
    virtual void         VFunc02() = 0;
    virtual void         VFunc03() = 0;
    virtual void         VFunc04() = 0;
    virtual void         VFunc05() = 0;
    virtual void         VFunc06() = 0;
    virtual void         VFunc07() = 0;
    virtual void         VFunc08() = 0;
    virtual void         VFunc09() = 0;
    virtual void         VFunc0A() = 0;
    virtual void         VFunc0B() = 0;
    virtual void         VFunc0C() = 0;
    virtual void         VFunc0D() = 0;
    virtual void         VFunc0E() = 0;
    virtual void         VFunc0F() = 0;
    virtual void         VFunc10() = 0;
    virtual void         VFunc11() = 0;
    virtual void         VFunc12() = 0;
    virtual void         VFunc13() = 0;
    virtual void         VFunc14() = 0;
    virtual void         VFunc15() = 0;
    virtual void         VFunc16() = 0;
    virtual void         VFunc17() = 0;
    virtual void         VFunc18() = 0;
    virtual void         VFunc19() = 0;
    virtual void         VFunc1A() = 0;
    virtual void         VFunc1B() = 0;
    virtual void         VFunc1C() = 0;
    virtual void         VFunc1D() = 0;
    virtual void         VFunc1E() = 0;
    virtual void         VFunc1F() = 0;
    virtual void         VFunc20() = 0;
    virtual void         VFunc21() = 0;
    virtual void         VFunc22() = 0;
    virtual void         VFunc23() = 0;
    virtual void         VFunc24() = 0;
    virtual void         VFunc25() = 0;
    virtual void         VFunc26() = 0;
    virtual void         VFunc27() = 0;
    virtual void         VFunc28() = 0;
    virtual void         VFunc29() = 0;
    virtual void         VFunc2A() = 0;
    virtual void         VFunc2B() = 0;
    virtual std::int32_t GetKind() = 0;  // 0x160
    virtual void         VFunc2D() = 0;
    virtual void         VFunc2E() = 0;
    virtual void         VFunc2F() = 0;
    virtual void         VFunc30() = 0;
    virtual void         VFunc31() = 0;
    virtual void         VFunc32() = 0;
    virtual void         VFunc33() = 0;
    virtual void         VFunc34() = 0;
    virtual void         VFunc35() = 0;
    virtual void         VFunc36() = 0;
    virtual void         VFunc37() = 0;
    virtual void         VFunc38() = 0;
    virtual void         VFunc39() = 0;
    virtual void         VFunc3A() = 0;
    virtual void         VFunc3B() = 0;
    virtual void         VFunc3C() = 0;
    virtual void         VFunc3D() = 0;
    virtual void         VFunc3E() = 0;
    virtual void         VFunc3F() = 0;
    virtual void         VFunc40() = 0;
    virtual void         VFunc41() = 0;
    virtual void         VFunc42() = 0;
    virtual void         VFunc43() = 0;
    virtual void         VFunc44() = 0;
    virtual void         VFunc45() = 0;
    virtual void         VFunc46() = 0;
    virtual void         VFunc47() = 0;
    virtual void         VFunc48() = 0;
    virtual void         VFunc49() = 0;
    virtual void         VFunc4A() = 0;
    virtual void         VFunc4B() = 0;
    virtual void         VFunc4C() = 0;
    virtual void         VFunc4D() = 0;
    virtual void         VFunc4E() = 0;
    virtual void         VFunc4F() = 0;
    virtual void         VFunc50() = 0;
    virtual void         VFunc51() = 0;
    virtual void         VFunc52() = 0;
    virtual void         VFunc53() = 0;
    virtual void         VFunc54() = 0;
    virtual void         VFunc55() = 0;
    virtual void         VFunc56() = 0;
    virtual void         VFunc57() = 0;
    virtual void         VFunc58() = 0;
    virtual void         VFunc59() = 0;
    virtual void         VFunc5A() = 0;
    virtual void         VFunc5B() = 0;
    virtual void         VFunc5C() = 0;
    virtual void         VFunc5D() = 0;
    virtual void         VFunc5E() = 0;
    virtual void         VFunc5F() = 0;
    virtual void         VFunc60() = 0;
    virtual void         VFunc61() = 0;
    virtual void         VFunc62() = 0;
    virtual void         VFunc63() = 0;
    virtual void         VFunc64() = 0;
    virtual void         VFunc65() = 0;
    virtual void         Prepare() = 0;                                             // 0x330
    virtual void         VFunc67() = 0;
    virtual void         VFunc68() = 0;
    virtual void         AppendText(const char* a_text, std::intptr_t a_length) = 0;  // 0x348
    virtual void         InsertText(const char* a_text, std::size_t a_length) = 0;    // 0x350

    // volatile: Scaleform GRefCountImplCore declares this reference count volatile in CommonLibSSE-NG.
    volatile std::int32_t refCount;  // 08
};
static_assert(offsetof(Target_dd4920, refCount) == 0x08, "refCount offset");

struct WeakProxy_dd4920
{
    std::int32_t   refCount;  // 00
    Target_dd4920* object;    // 08
};
static_assert(offsetof(WeakProxy_dd4920, object) == 0x08, "object offset");

struct Slot_dd4920
{
    WeakProxy_dd4920* proxy;        // 00
    std::uint8_t      unk08[0x48];  // 08
};
static_assert(sizeof(Slot_dd4920) == 0x50, "Slot_dd4920 size");

struct Host_dd4920
{
    std::uint8_t unk00[0x2670];    // 0000
    Slot_dd4920  slots[15];        // 2670
    std::uint8_t unk2B20[0x2C];    // 2B20
    std::uint8_t activeSlotIndex;  // 2B4C
};
static_assert(offsetof(Host_dd4920, slots) == 0x2670, "slots offset");
static_assert(offsetof(Host_dd4920, activeSlotIndex) == 0x2B4C, "activeSlotIndex offset");

struct Inner_dd4920
{
    Host_dd4920*   host;          // 00
    Target_dd4920* directTarget;  // 08
};

struct Wrapper_dd4920
{
    std::uint8_t  unk00[0x18];  // 00
    Inner_dd4920* inner;        // 18
};
static_assert(offsetof(Wrapper_dd4920, inner) == 0x18, "inner offset");

extern Allocator_dd4920* g_allocator_dd4920;  // rva: 0x3275ae0
extern void ReleaseTarget_dd4920(Target_dd4920* a_target);  // rva: 0xcf3270
extern std::size_t MeasureText_dd4920(const char* a_text);  // rva: 0xcfc570

void Functiondd4920(Wrapper_dd4920* a_wrapper, const char* a_text, std::intptr_t a_length);  // compared: 0xdd4920
