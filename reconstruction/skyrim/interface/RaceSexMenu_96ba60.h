// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the executable's run-time type information; solved units of this project; the sources named in the included headers).
// Code origin: written from the pinned image listing; the view of the menu follows the merged skyrim/interface/RaceSexMenu_96d6d0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RaceSexMenu::Current from the merged skyrim/interface/RaceSexMenu_96d6d0.h; VisitElements follows BSTArray::ForEach in the merged bscore/BSTArray_ce0980.h
// RaceSexMenu: EXE_RTTI STANDIN; declared again because the class in RaceSexMenu_96d6d0.h lacks the function compared here
// RaceSexMenu::headParts, sliderData, RaceComponent, race, sliders: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in RaceSexMenu_96d6d0.h
// RaceSexMenu::Function96ba60, Current, raceIndex, sexIndex, unk*: GUESS(low)
// TESRace, TESNPC, PlayerCharacter, GetActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESNPC::Function3c5850, TESNPC::MergeHeadPartList, a_headParts: GUESS(low); as in the merged RaceSexMenu_9694c0.h
// g_player3230778: GUESS(low); the name of many merged units
// g_changeHeadPartName197ee40: GUESS(low); as in RaceSexMenu_96d6d0.h
// CompareText15a990c, a_left, a_right: GUESS(low); CrashLogger names the import that the function at 0x15a990c jumps to strcmp
// HeadPartSliderFinder, type, result, a_type, a_slider, VisitElements, Element, Allocator, Visitor, a_array, a_visitor, it, end, OwnedHeadParts: GUESS(low)
// HeadPartArray, HeadPartCollector3cb8b0, BGSHeadPart3cb8b0, Function3ca030: from unmapped/support/FreeFunction_3ca030.h; RaceMenuSlider: from bscore/BSTArray_973210.h; OwningArray5b6ed0: from bscore/OwningArray5b6ed0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_973210.h"
#include "bscore/OwningArray5b6ed0.h"
#include "unmapped/support/FreeFunction_3ca030.h"

class TESRace;

// Head parts in scratch storage that is given back with the array.
using OwnedHeadParts = OwningArray5b6ed0<BGSHeadPart3cb8b0*, BSScrapArrayAllocator>;

// The base record of an actor. Partial view: only the functions used here.
class TESNPC
{
public:
    void Function3c5850();                                     // callee at 0x3c5850; guess: drops the head parts that the actor has
    void MergeHeadPartList(const HeadPartArray& a_headParts);  // callee at 0x3c5b80
};

// The player. Partial view: only the function used here.
class PlayerCharacter
{
public:
    TESNPC* GetActorBase();  // callee at 0x69dcd0
};

extern PlayerCharacter* g_player3230778;              // data at 0x3230778
extern const char       g_changeHeadPartName197ee40[];  // rva: 0x197ee40; the callback name of the sliders for head parts

// Zero when both texts are the same. A function of the C runtime.
extern "C" int CompareText15a990c(const char* a_left, const char* a_right);  // callee at 0x15a990c

// Shows each element of an array to the visitor, until it says stop.
template <class Element, class Allocator, class Visitor>
void VisitElements(BSTArray<Element, Allocator>& a_array, Visitor& a_visitor)
{
    for (auto it = a_array.Begin(), end = a_array.End(); it != end; ++it) {
        if (a_visitor(*it) == BSContainer::ForEachResult::kStop) {
            break;
        }
    }
}

// Looks for the slider that chooses the head part of one type; the number of the first slider stands for none.
struct HeadPartSliderFinder
{
    explicit HeadPartSliderFinder(std::uint32_t a_type) : type(a_type), result(0) {}

    BSContainer::ForEachResult operator()(const RaceMenuSlider& a_slider)
    {
        if (CompareText15a990c(a_slider.callback, g_changeHeadPartName197ee40) == 0 && a_slider.index == type) {
            result = a_slider.id;
            return BSContainer::ForEachResult::kStop;
        }
        return BSContainer::ForEachResult::kContinue;
    }

    std::uint32_t type;    // 00
    std::uint32_t result;  // 04
};

// A race that can be chosen, with its sliders.
struct RaceComponent
{
    TESRace*                                        race;     // 00
    BSTArray<RaceMenuSlider, BSTArrayHeapAllocator> sliders;  // 08
    std::uint64_t                                   unk20;    // 20
};
static_assert(sizeof(RaceComponent) == 0x28, "RaceComponent size");

// The menu that shapes the player's looks. Partial view up to the chosen sex.
class RaceSexMenu
{
public:
    void Function96ba60();  // compared: 0x96ba60

    // The state of the selected race and sex.
    RaceComponent& Current() { return sliderData[sexIndex][raceIndex]; }

    std::uint64_t                                         unk000[8];      // 000
    BSTArray<BGSHeadPart3cb8b0*, BSTArrayHeapAllocator>   headParts[7];   // 040; the parts to choose from, one list for each type
    std::uint64_t                                         unk0E8[11];     // 0E8
    BSTArray<RaceComponent, BSTArrayHeapAllocator>        sliderData[2];  // 140
    std::uint64_t                                         unk170[3];      // 170
    std::uint32_t                                         raceIndex;      // 188
    std::uint32_t                                         unk18C[3];      // 18C
    std::uint32_t                                         sexIndex;       // 198
};
static_assert(offsetof(RaceSexMenu, headParts) == 0x40, "RaceSexMenu::headParts offset");
static_assert(offsetof(RaceSexMenu, sliderData) == 0x140, "RaceSexMenu::sliderData offset");
static_assert(offsetof(RaceSexMenu, raceIndex) == 0x188, "RaceSexMenu::raceIndex offset");
static_assert(offsetof(RaceSexMenu, sexIndex) == 0x198, "RaceSexMenu::sexIndex offset");
