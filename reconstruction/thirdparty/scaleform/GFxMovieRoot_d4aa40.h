// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: adapted in part from the Fallout 4 sibling; offsets and the rest come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::InitFocusKeyInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// InteractiveObject, FillTabableArray, FillTabableParams, TabIndexed, InclFocusEnabled, TabIndexSortFunctor, KeyEntry, KeyboardIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReadingOrderLess_d3bec0, QuickSortSliced: GUESS(low); the names of the merged ReadingOrderLess_d3bec0.h
// array, unk00, unk04, unk0A, unk0B, TabArray, g_tabIndexLess32765e7, g_readingOrderLess32765e8, a_info, a_keyEntry, a_inclFocusEnabled, a_focusGroup, a_root, a_params, a_array, a_left, a_right, a_start, a_end, a_less: GUESS(low)
// ProcessFocusKeyInfo, LevelInfo, the focus group and the fields of the movie: from GFxMovieRoot_d47b50.h, labelled there
// GFxValue, GFxValue::ObjectInterface, ResolveCharacter: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included GFxASCharacter_d37030.h, the lookup that the modal clip handle is passed to
// Entryd50b60: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_f_o2.cpp:837 FocusGroupDescr::GetModalClip (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_f_o2.cpp:810 InteractiveObject::FillTabableParams::FillTabableParams (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_f_o2.cpp:869 MovieImpl::FillTabableArray (CC0-1.0)
// Partial views: Entryd50b60, InteractiveObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GFxASCharacter_d37030.h"
#include "thirdparty/scaleform/GFxMovieRoot_d47b50.h"

struct FillTabableParams;

// A display object that can put itself and its children in a tab order.
class InteractiveObject
{
public:
    virtual ~InteractiveObject();  // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual void Slot04();                // 04
    virtual void Slot05();                // 05
    virtual void Slot06();                // 06
    virtual void Slot07();                // 07
    virtual void Slot08();                // 08
    virtual void Slot09();                // 09
    virtual void Slot0A();                // 0A
    virtual void Slot0B();                // 0B
    virtual void Slot0C();                // 0C
    virtual void Slot0D();                // 0D
    virtual void Slot0E();                // 0E
    virtual void Slot0F();                // 0F
    virtual void Slot10();                // 10
    virtual void Slot11();                // 11
    virtual void Slot12();                // 12
    virtual void Slot13();                // 13
    virtual void Slot14();                // 14
    virtual void Slot15();                // 15
    virtual void Slot16();                // 16
    virtual void Slot17();                // 17
    virtual void Slot18();                // 18
    virtual void Slot19();                // 19
    virtual void Slot1A();                // 1A
    virtual void Slot1B();                // 1B
    virtual void Slot1C();                // 1C
    virtual void Slot1D();                // 1D
    virtual void Slot1E();                // 1E
    virtual void Slot1F();                // 1F
    virtual void Slot20();                // 20
    virtual void Slot21();                // 21
    virtual void Slot22();                // 22
    virtual void Slot23();                // 23
    virtual void Slot24();                // 24
    virtual void Slot25();                // 25
    virtual void Slot26();                // 26
    virtual void Slot27();                // 27
    virtual void Slot28();                // 28
    virtual void Slot29();                // 29
    virtual void Slot2A();                // 2A
    virtual void Slot2B();                // 2B
    virtual void Slot2C();                // 2C
    virtual void Slot2D();                // 2D
    virtual void Slot2E();                // 2E
    virtual void Slot2F();                // 2F
    virtual void Slot30();                // 30
    virtual void Slot31();                // 31
    virtual void Slot32();                // 32
    virtual void Slot33();                // 33
    virtual void Slot34();                // 34
    virtual void Slot35();                // 35
    virtual void Slot36();                // 36
    virtual void Slot37();                // 37
    virtual void Slot38();                // 38
    virtual void FillTabableArray(FillTabableParams* a_params);  // 39
};

// The array that a focus group keeps its tab order in.
using TabArray = GFxMovieRoot_d51eb0TabArray;

// What the display objects are handed to fill the tab order.
struct FillTabableParams
{
    FillTabableParams(TabArray* a_array, bool a_inclFocusEnabled) :
        array(a_array),
        TabIndexed(false),
        unk0A(false)
    {
        InclFocusEnabled = a_inclFocusEnabled;
    }

    TabArray*    array;             // 00
    bool         TabIndexed;        // 08
    bool         InclFocusEnabled;  // 09
    bool         unk0A;             // 0A
    std::uint8_t unk0B[0xD];        // 0B
};
static_assert(sizeof(FillTabableParams) == 0x18, "FillTabableParams size");

// Orders objects by their tab index.
struct TabIndexSortFunctor
{
    bool operator()(const void* a_left, const void* a_right) const;
};

// Orders objects as they are read; merged in ReadingOrderLess_d3bec0.h, which has a clashing GRectF.
struct ReadingOrderLess_d3bec0
{
    bool operator()(const void* a_left, const void* a_right) const;
};

extern const TabIndexSortFunctor     g_tabIndexLess32765e7;      // data at 0x32765e7
extern const ReadingOrderLess_d3bec0 g_readingOrderLess32765e8;  // data at 0x32765e8

// Sorts a part of an array; the callees are at 0xd3ca80 for the tab index and at 0xd3bec0 for the reading order.
template <class Array, class Less>
void QuickSortSliced(Array& a_array, std::size_t a_start, std::size_t a_end, Less a_less);

// Releases the tab order of a group; the merged unit of 0xd50b60 declares the class.
struct Entryd50b60
{
    void Release();  // callee at 0xd50b60
};

// The key that moves the focus, as far as it is read here.
struct KeyEntry
{
    std::uint32_t unk00;          // 00
    std::uint32_t unk04;          // 04
    std::uint8_t  KeyboardIndex;  // 08
};

// The merged view of the movie, with the function compared here.
class GFxMovieRoot : public GFxMovieRoot_d47b50
{
public:
    // Readies the information about a focus key, and the tab order of its focus group when that is out of date.
    void InitFocusKeyInfo(ProcessFocusKeyInfo* a_info, const KeyEntry& a_keyEntry, bool a_inclFocusEnabled,
        GFxMovieRoot_d47b50FocusGroup* a_focusGroup);  // compared: 0xd4aa40
};

// Looks the modal clip's handle up and returns a counted reference to what it finds.
inline GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character> GFxMovieRoot_d47b50FocusGroup::GetModalClip(GFxMovieRoot* a_root) const
{
    return GFxMovieRoot_d51eb0Ref<GFxMovieRoot_d51eb0Character>(
        modalClip ? static_cast<GFxMovieRoot_d51eb0Character*>(reinterpret_cast<GFxValue::ObjectInterface*>(modalClip)->ResolveCharacter(a_root)) : nullptr);
}
