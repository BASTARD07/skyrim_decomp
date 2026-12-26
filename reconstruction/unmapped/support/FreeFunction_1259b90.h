// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned binary disassembly.
// SPDX-License-Identifier: CC0-1.0
// Manager_1259b90, Shutdown_1259b90: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_criticalSection);

struct Manager_1259b90;

void Shutdown_1259b90(Manager_1259b90* a_self);

struct String_1259b90
{
    char*         data00;
    std::uint16_t length08;
    std::uint16_t capacity0A;
    std::uint32_t flags0C;

    ~String_1259b90();
};
static_assert(sizeof(String_1259b90) == 0x10, "String_1259b90 size");

struct Sub48_1259b90
{
    std::uintptr_t field00;
    std::uintptr_t field08;
    std::uintptr_t field10;
    std::uintptr_t field18;
    std::uintptr_t field20;
    std::uintptr_t field28;
    std::uintptr_t field30;
    std::uintptr_t field38;
    std::uintptr_t field40;
    std::uintptr_t field48;
    std::uintptr_t field50;
    std::uintptr_t field58;
    std::uintptr_t field60;
    std::uintptr_t field68;
    std::uintptr_t field70;
    std::uintptr_t field78;
    std::uintptr_t field80;
    std::uintptr_t field88;

    ~Sub48_1259b90();
};
static_assert(sizeof(Sub48_1259b90) == 0x90, "Sub48_1259b90 size");

struct SubC0_1259b90
{
    std::uintptr_t field00;
    std::uintptr_t field08;
    std::uintptr_t field10;
    std::uintptr_t field18;
    std::uintptr_t field20;
    std::uintptr_t field28;
    std::uintptr_t field30;
    std::uintptr_t field38;

    ~SubC0_1259b90();
};
static_assert(sizeof(SubC0_1259b90) == 0x40, "SubC0_1259b90 size");

struct ResetPtr_1259b90
{
    void* ptr00;

    inline ~ResetPtr_1259b90()
    {
        if (ptr00) {
            ptr00 = nullptr;
        }
    }
};
static_assert(sizeof(ResetPtr_1259b90) == 0x8, "ResetPtr_1259b90 size");

struct CritSection_1259b90
{
    void*          debugInfo00;
    std::int32_t   lockCount08;
    std::int32_t   recursionCount0C;
    void*          owningThread10;
    void*          lockSemaphore18;
    std::uintptr_t spinCount20;

    inline ~CritSection_1259b90()
    {
        DeleteCriticalSection(this);
    }
};
static_assert(sizeof(CritSection_1259b90) == 0x28, "CritSection_1259b90 size");

extern Manager_1259b90* g_instance_1259b90;

struct SingletonSlot_1259b90
{
    std::uintptr_t state00;

    inline ~SingletonSlot_1259b90()
    {
        g_instance_1259b90 = nullptr;
    }
};
static_assert(sizeof(SingletonSlot_1259b90) == 0x8, "SingletonSlot_1259b90 size");

struct Manager_1259b90
{
    virtual ~Manager_1259b90();  // compared: 0x1259b90

    SingletonSlot_1259b90 singleton08;
    std::uintptr_t        state10;
    String_1259b90        str18;
    String_1259b90        str28;
    std::uintptr_t        state38;
    std::uintptr_t        state40;
    Sub48_1259b90*        sub48;
    std::uintptr_t        state50;
    std::uintptr_t        state58;
    std::uintptr_t        state60;
    std::uintptr_t        state68;
    std::uintptr_t        state70;
    std::uintptr_t        state78;
    ResetPtr_1259b90      ptr80;
    std::uintptr_t        state88;
    std::uintptr_t        state90;
    CritSection_1259b90   lock98;
    SubC0_1259b90*        subC0;
    std::uintptr_t        stateC8;
    std::uintptr_t        stateD0;
    std::uintptr_t        stateD8;
    std::uintptr_t        stateE0;
    String_1259b90        strE8;
    std::function<void()> callbackF8;
};
static_assert(sizeof(Manager_1259b90) == 0x138, "Manager_1259b90 size");
