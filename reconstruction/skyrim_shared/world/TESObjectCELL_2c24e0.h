// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; the FNV and Fallout 4 siblings, named only through the origin check's resemblance report; the shared skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names and layout; the shared bscore/BSSimpleList.h; project units named below).
// Code origin: original reconstruction from the pinned image listing; the list removal is the shared BSSimpleList.
// Adapted bodies: none known. The origin check reports UI::GameIsPaused as the same as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/U/UI.cpp:14 (MIT), a one-line test written here from the declaration; that file was not opened.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_6_f4.cpp:623 resembles ObjectRefHandle::operator bool (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollermanager.cpp:1411 resembles operator== (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140400080.cpp:228 resembles operator== (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_8_o2.cpp:1025 resembles UI::GameIsPaused (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, BaseFormComponent, TESObjectREFR, ObjectRefHandle, UI, UI::numPausesGame, UI::GameIsPaused: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::loadedData, LOADED_CELL_DATA, LOADED_CELL_DATA::activatingRefs, LOADED_CELL_DATA::unk100: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSSimpleList: from skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSSimpleList.h, labelled there; the lookup's body is compared at 0x17ed00
// TESObjectREFR::UpdateChildActivates: GUESS(low); the name the merged skyrim_shared/refs/TESObjectREFR_302d50.cpp gives it
// TESObjectCELL::UpdateActivatingRefs, g_ui219e5c0, ObjectRefHandlePtr, TESForm::unk08, TESObjectCELL::unk30, LOADED_CELL_DATA::unk000, UI::unk000: GUESS(low)
// node, previous, reference, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSSimpleList.h"
#include "../refs/BSPointerHandleLookup.h"

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(TESForm), "the form base takes 0x20 bytes");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Whether the reference still waits on the children it activates.
    bool UpdateChildActivates();
};

// Names one reference through the handle table.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    explicit operator bool() const { return handle != 0; }
};

inline bool operator==(const ObjectRefHandle& a_lhs, const ObjectRefHandle& a_rhs)
{
    return a_lhs.handle == a_rhs.handle;
}

// The out-of-line list clear the image calls for every node it frees.
template <>
void BSSimpleList<ObjectRefHandle>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);

using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The menu system.
class UI
{
public:
    bool GameIsPaused() const { return numPausesGame > 0; }

    std::uint8_t unk000[0x160];
    // 160
    std::uint32_t numPausesGame;
};

extern UI* g_ui219e5c0;

struct LOADED_CELL_DATA
{
    std::uint8_t unk000[0xF0];
    // F0
    BSSimpleList<ObjectRefHandle> activatingRefs;
    // 100
    BSSimpleList<ObjectRefHandle> unk100;
};
static_assert(offsetof(LOADED_CELL_DATA, activatingRefs) == 0xF0, "the activating references sit at 0xF0");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    void UpdateActivatingRefs();

    std::uint8_t unk30[0x100];
    // 130
    LOADED_CELL_DATA* loadedData;
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "the loaded data sits at 0x130");
