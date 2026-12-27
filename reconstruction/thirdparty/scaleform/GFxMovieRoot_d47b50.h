// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: declarations follow the cited sibling; offsets and slot numbers come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::ApplyFocusMoveEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// Rect, x1, y1, x2, y2, SetRect, InteractiveObject, GetType, FocusGroupDescr, TabableData, TabableSize, LastFocused, LastFocusedKeyCode, LastFocusedRect, FocusRectShown, TabableArrayStatus, TabableArrayValid, ProcessFocusKeyInfo, CurFocusIdx, Prev_aRect, PrevKeyCode, KeyboardIndex, Initialized, QueueSetFocusTo, FocusGroups, FocusGroupsCnt, FocusGroupIndexes, CharacterDefTextField, GFx_FocusMovedByKeyboard: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GWeakPtr, pObject, pProxy, SlotNN, unk00, unk10, unk14, unk18, unk27, unk0000, unk25E4, Flags, kFocusRectChanged, a_object: GUESS(low)
// GPtr, _ptr, GRefCountNTSImpl, AddRef, Release: from the included headers, labelled there
// Partial views: GFxMovieRoot, InteractiveObject
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207b4a0.cpp:348 resembles Rect::SetRect (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GPtr.h"
#include "GRefCountNTSImpl.h"

// A pointer that does not keep its object alive.
template <class T>
class GWeakPtr
{
public:
    // Gives an owner of the object; the owner is empty when the object is gone.
    operator GPtr<T>() const;  // callee at 0xd405a0

    void* pProxy;   // 00
    void* pObject;  // 08
};

class InteractiveObject;

// A partial view of an object on the stage.
class InteractiveObject : public GRefCountNTSImpl
{
public:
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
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
    virtual void Slot2A();
    virtual void Slot2B();
    virtual std::int32_t GetType() const;  // 2C
};

// A rectangle.
struct Rect
{
    void SetRect(float a_x1, float a_y1, float a_x2, float a_y2)
    {
        x1 = a_x1;
        y1 = a_y1;
        x2 = a_x2;
        y2 = a_y2;
    }

    float x1;  // 00
    float y1;  // 04
    float x2;  // 08
    float y2;  // 0C
};

// What the movie knows about the focus of one group of controllers.
struct FocusGroupDescr
{
    static constexpr std::uint8_t TabableArrayValid = 1;

    std::uint8_t               TabableArrayStatus;  // 00
    InteractiveObject**        TabableData;         // 08
    std::int32_t               TabableSize;         // 10
    std::uint8_t               unk14[0x14];         // 14
    GWeakPtr<InteractiveObject> LastFocused;        // 28
    std::uint16_t              LastFocusedKeyCode;  // 38
    Rect                       LastFocusedRect;     // 3C
    bool                       FocusRectShown;      // 4C
};
static_assert(offsetof(FocusGroupDescr, LastFocused) == 0x28, "FocusGroupDescr::LastFocused offset");
static_assert(sizeof(FocusGroupDescr) == 0x50, "FocusGroupDescr size");

// What was worked out for a key that moves the focus.
struct ProcessFocusKeyInfo
{
    std::uint8_t  unk00[0x10];    // 00
    std::int32_t  CurFocusIdx;    // 10
    Rect          Prev_aRect;     // 14
    std::uint16_t PrevKeyCode;    // 24
    std::uint8_t  KeyboardIndex;  // 26
    std::uint8_t  unk27[2];       // 27
    bool          Initialized;    // 29
};
static_assert(offsetof(ProcessFocusKeyInfo, Initialized) == 0x29, "ProcessFocusKeyInfo::Initialized offset");

// Partial view of the movie.
class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kFocusRectChanged = 0x400;
    static constexpr std::int32_t  CharacterDefTextField = 4;
    static constexpr std::int32_t  GFx_FocusMovedByKeyboard = 2;

    // Moves the focus to the object that was chosen for the key.
    void ApplyFocusMoveEvent(const ProcessFocusKeyInfo* pfocusInfo);  // compared: 0xd47b50

    void QueueSetFocusTo(InteractiveObject* a_object, InteractiveObject* a_old, std::uint32_t controllerIdx, std::int32_t fmt);  // callee at 0xd4f710

    std::uint8_t    unk0000[0x25E0];         // 0000
    std::uint32_t   Flags;                   // 25E0
    std::uint8_t    unk25E4[0x64];           // 25E4
    FocusGroupDescr FocusGroups[16];         // 2648
    std::uint32_t   FocusGroupsCnt;          // 2B48
    std::uint8_t    FocusGroupIndexes[16];   // 2B4C
};
static_assert(offsetof(GFxMovieRoot, FocusGroups) == 0x2648, "GFxMovieRoot::FocusGroups offset");
static_assert(offsetof(GFxMovieRoot, FocusGroupIndexes) == 0x2B4C, "GFxMovieRoot::FocusGroupIndexes offset");
