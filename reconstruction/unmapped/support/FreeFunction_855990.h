// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// State_855990, Controller_855990, Point3_855990, Timer_855990, ArrayAlloc_855990, ArraySize_855990, ArrayA_855990, ArrayB_855990, g_zeroX_855990, g_zeroY_855990, g_zeroZ_855990, g_clock_855990, g_minA_855990, g_maxA_855990, g_minB_855990, g_maxB_855990, RandRange_855990, Start, field00, x, y, z, start, duration, data, capacity, unk0C, size, flag04, flag05, flag06, flag07, flag08, flag09, flag0A, field0C, point10, field1C, field20, field24, field28, timer2C, timer34, timer3C, timer44, array50, field68, flag6C, flag6D, field70, field74, field78, array80, controller98, flagA0, timerA4, timerAC, timerB4, a_min, a_max, a_duration, a_controller: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct Controller_855990;

extern float g_zeroX_855990;  // rva: 0x331c458
extern float g_zeroY_855990;  // rva: 0x331c45c
extern float g_zeroZ_855990;  // rva: 0x331c460
extern float g_clock_855990;  // rva: 0x324430c
extern float g_minA_855990;   // rva: 0x20a51c8
extern float g_maxA_855990;   // rva: 0x20a51e0
extern float g_minB_855990;   // rva: 0x20a4d00
extern float g_maxB_855990;   // rva: 0x20a4d18

float RandRange_855990(float a_min, float a_max);  // rva: 0x1d6e40

struct Point3_855990
{
    Point3_855990() :
        x(g_zeroX_855990),
        y(g_zeroY_855990),
        z(g_zeroZ_855990)
    {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_855990) == 0x0C, "Point3_855990 size");

struct Timer_855990
{
    Timer_855990() :
        start(0.0f),
        duration(0.0f)
    {}

    // Starts the timer at the current AI clock with duration a_duration.
    void Start(float a_duration)
    {
        start = g_clock_855990;
        duration = a_duration;
    }

    float start;     // 00
    float duration;  // 04
};
static_assert(sizeof(Timer_855990) == 0x08, "Timer_855990 size");

struct ArrayAlloc_855990
{
    ArrayAlloc_855990();   // rva: 0xce0cb0
    ~ArrayAlloc_855990();  // rva: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayAlloc_855990) == 0x10, "ArrayAlloc_855990 size");

struct ArraySize_855990
{
    ArraySize_855990();  // rva: 0xce0970

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArraySize_855990) == 0x04, "ArraySize_855990 size");

struct ArrayA_855990 : public ArrayAlloc_855990, public ArraySize_855990
{
    ArrayA_855990() {}
    ~ArrayA_855990();  // rva: 0x857e10
};
static_assert(sizeof(ArrayA_855990) == 0x18, "ArrayA_855990 size");

struct ArrayB_855990 : public ArrayAlloc_855990, public ArraySize_855990
{
    ArrayB_855990() {}
    ~ArrayB_855990();  // rva: 0x857eb0
};
static_assert(sizeof(ArrayB_855990) == 0x18, "ArrayB_855990 size");

struct State_855990
{
    // Initializes combat state defaults, arrays, controller link, and startup timers.
    explicit State_855990(Controller_855990* a_controller);  // compared: 0x855990

    float              field00;       // 00
    bool               flag04;        // 04
    bool               flag05;        // 05
    bool               flag06;        // 06
    bool               flag07;        // 07
    bool               flag08;        // 08
    bool               flag09;        // 09
    bool               flag0A;        // 0A
    std::uint32_t      field0C;       // 0C
    Point3_855990      point10;       // 10
    float              field1C;       // 1C
    float              field20;       // 20
    float              field24;       // 24
    float              field28;       // 28
    Timer_855990       timer2C;       // 2C
    Timer_855990       timer34;       // 34
    Timer_855990       timer3C;       // 3C
    Timer_855990       timer44;       // 44
    ArrayA_855990      array50;       // 50
    float              field68;       // 68
    bool               flag6C;        // 6C
    bool               flag6D;        // 6D
    float              field70;       // 70
    float              field74;       // 74
    float              field78;       // 78
    ArrayB_855990      array80;       // 80
    Controller_855990* controller98;  // 98
    bool               flagA0;        // A0
    Timer_855990       timerA4;       // A4
    Timer_855990       timerAC;       // AC
    Timer_855990       timerB4;       // B4
};
static_assert(offsetof(State_855990, point10) == 0x10, "State_855990::point10 offset");
static_assert(offsetof(State_855990, array50) == 0x50, "State_855990::array50 offset");
static_assert(offsetof(State_855990, field68) == 0x68, "State_855990::field68 offset");
static_assert(offsetof(State_855990, field70) == 0x70, "State_855990::field70 offset");
static_assert(offsetof(State_855990, array80) == 0x80, "State_855990::array80 offset");
static_assert(offsetof(State_855990, controller98) == 0x98, "State_855990::controller98 offset");
static_assert(offsetof(State_855990, timerB4) == 0xB4, "State_855990::timerB4 offset");
