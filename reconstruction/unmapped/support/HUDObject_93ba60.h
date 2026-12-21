// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HUDObject: EXE_RTTI
// HUDObject::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue93ba60, GFxMovieView93ba60, GFxMovieViewPtr93ba60, GFxValue93ba60::~GFxValue93ba60, TestBit93ba60, view, value, GFxReleaseObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxMovieView93ba60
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Release();  // 0x228
};

void GFxReleaseObject(void* a_interface, struct GFxValue93ba60* a_value, void* a_data);

struct GFxMovieViewPtr93ba60
{
    GFxMovieView93ba60* ptr;

    // noexcept: the target's exception data has a terminate state covering this call.
    ~GFxMovieViewPtr93ba60() noexcept
    {
        if (ptr != nullptr)
        {
            ptr->Release();
        }
    }
};

inline bool TestBit93ba60(uint32_t a_flags, uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct GFxValue93ba60
{
    void* objectInterface;  // 00
    uint32_t type;          // 08
    uint32_t unk0C;         // 0C
    void* data;             // 10

    // noexcept: the target's exception data has a terminate state covering this call.
    ~GFxValue93ba60() noexcept
    {
        if (TestBit93ba60(type, 6))
        {
            GFxReleaseObject(objectInterface, this, data);
            objectInterface = nullptr;
        }
    }
};

static_assert(offsetof(GFxValue93ba60, data) == 0x10, "GFxValue93ba60::data offset");
static_assert(sizeof(GFxValue93ba60) == 0x18, "GFxValue93ba60 size");

class HUDObject
{
public:
    virtual ~HUDObject();  // compared: 0x93ba60

    GFxMovieViewPtr93ba60 view;  // 08
    GFxValue93ba60 value;        // 10
};

static_assert(offsetof(HUDObject, view) == 0x08, "HUDObject::view offset");
static_assert(offsetof(HUDObject, value) == 0x10, "HUDObject::value offset");
static_assert(sizeof(HUDObject) == 0x28, "HUDObject size");
