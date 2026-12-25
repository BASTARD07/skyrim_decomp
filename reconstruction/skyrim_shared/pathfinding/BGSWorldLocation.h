// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling symbol map, for one name; the pinned image listing; the sources of the included headers; sibling decompilations, only as names and places the origin check reports).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// The game forms that the pathing units read. Bases and their order are those of the image's type information.
// Adapted bodies: GetFormID and Is are the accessors of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h (MIT); TESObjectCELL::IsInteriorCell makes the same flag test as CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectCELL.cpp:140 (MIT); TESObjectREFR::GetBaseObject is the accessor of src/RE/T/TESObjectREFR.cpp and GetParentCell that of include/RE/T/TESObjectREFR.h there (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESFullName, TESFullName::fullName, TESModel, model, TESObject, TESBoundObject, TESWorldSpace, TESObjectCELL, TESObjectREFR, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the virtual functions are left out
// IAnimationGraphManagerHolder, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetCoordinates, IsInteriorCell, kIsInteriorCell, grassCreateLock, grassTaskLock, cellFlags, cellGameFlags, worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFormID, Is, a_type, GetBaseObject, GetParentCell, TESObjectREFR::data, objectReference, angle, OBJ_REFR::location, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWorldSpace: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in skyrim_shared/refs/TESObjectREFR.h
// BGSWorldLocation, pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCellOrWorld, space: CRASHLOGGER_PDB(59818@2026.10.24)
// GetKeyForWorldCoord: SYMBOLS(tesv-2013-map)
// Function6a68f0, Function2bec10, a_height, a_locationOut, a_point, a_x, a_y, a_outCell, a_outWorld, unk08, unk0C, unk10, unk44, unk68, unk70: GUESS(low)
#pragma once

#include "bscore/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include "BSPathingLocation.h"

struct BSAnimationGraphEvent;

// The displayed name of a form.
class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08; a pooled string
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// The model of a form.
class TESModel : public BaseFormComponent
{
public:
    const char*   model;     // 08; a pooled string
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESObject : public TESForm
{
};

// A form that can be placed in the world.
class TESBoundObject : public TESObject
{
public:
    // Tells whether the form is of a type. An accessor of TESForm in the community header.
    bool Is(FormType a_type) const { return formType == a_type; }
};

class TESWorldSpace :
    public TESForm,      // 00
    public TESFullName,  // 20
    public TESModel      // 30
{
public:
    // Gives the form id. TESForm has this accessor in the community header; the shared TESForm.h leaves it out.
    FormID GetFormID() const { return formID; }

    // Packs the grid coordinates of a point into one key.
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_point);
};

class TESObjectCELL :
    public TESForm,     // 00
    public TESFullName  // 20
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // Gives the form id. TESForm has this accessor in the community header; the shared TESForm.h leaves it out.
    FormID GetFormID() const { return formID; }

    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);

    // guess: gives the ground height at a point; false when there is none.
    bool Function2bec10(const NiPoint3& a_point, float& a_height);  // callee at 0x2bec10

    // Tells whether the cell is an interior.
    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint64_t  grassCreateLock;  // 30; a spin lock
    std::uint64_t  grassTaskLock;    // 38; a spin lock
    std::uint16_t  cellFlags;        // 40
    std::uint16_t  cellGameFlags;    // 42
    std::uint8_t   unk44[0xE4];      // 44
    TESWorldSpace* worldSpace;       // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// The part of a reference that its record holds.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // Gives the form id. TESForm has this accessor in the community header; the shared TESForm.h leaves it out.
    FormID GetFormID() const { return formID; }

    // Gives the base object, or null when there is none.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    // Gives the cell the reference is in.
    TESObjectCELL* GetParentCell() const { return parentCell; }

    TESWorldSpace* GetWorldSpace() const;

    // guess: gives the reference's own pathing location; false when it has none.
    bool Function6a68f0(BSPathingLocation& a_locationOut);

    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68;       // 68; the data kept while the object is loaded
    std::uint64_t  unk70[6];    // 70; the extra data list and the scale
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A place in a cell or a world space.
class BGSWorldLocation
{
public:
    bool GetCellOrWorld(TESObjectCELL** a_outCell, TESWorldSpace** a_outWorld) const;

    NiPoint3      pos;    // 00
    std::uint32_t unk0C;  // 0C
    TESForm*      space;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");
