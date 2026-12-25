// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; the list walk is adapted from the cited sibling body of InitChildActivates; class views from community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_1_f4.cpp:107
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:819
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_d_o2.cpp:879
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_e_f4.cpp:371
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_6_o2.cpp:374 resembles TESForm::IsPersistent (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraDataList::GetActivateRefChildren, ExtraDataList::RemoveActivateParent, ExtraDataList::GetOrCreateMissingIDExtra, BSSimpleList::IsEmpty, apRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectCELL, LOADED_REF_DATA, ObjectRefHandle, BSExtraData, BSExtraData::next, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_lock, BSSimpleList, BSSimpleList::item, BSSimpleList::next, REF_ACTIVATE_DATA, REF_ACTIVATE_DATA::activateRef, REF_ACTIVATE_DATA::activateDelay, ActivateParentID, ExtraMissingRefIDs::IDs, ExtraMissingRefIDs::numIDs, ExtraMissingRefIDs::unk1C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the name as the merged skyrim_shared/forms/TESForm.h declares it, the body is a guess
// ExtraDataList, ExtraMissingRefIDs, TESObjectREFRDef::ILinkedReferenceFunctor, AddExtraMissingRefIDFunctor: EXE_RTTI STANDIN; the second functor is in an unnamed namespace there
// TESObjectREFRDef::ILinkedReferenceFunctor::Func1, AddExtraMissingRefIDFunctor::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2e4d50, TESObjectREFR::GetEnableStateChildren, TESForm::kPersistentBit, ExtraDataList::Function1680a0, ExtraDataList::Function167c20, ExtraMissingRefIDs::Function189530, ExtraMissingRefIDs::enableStateParentID, ExtraMissingRefIDs::unk24, AddExtraMissingRefIDFunctor::formID, a_parent, a_functor, a_formID, a_delay, a_ref, TESForm::unk1B, TESObjectREFR::unk30, ExtraDataList::unk00: GUESS(low)
// NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"
#include "bscore/BSReadWriteLock.h"

class TESObjectREFR;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A handle that names nothing is zero.
inline bool operator!(const ObjectRefHandle& a_handle)
{
    return a_handle.handle == 0;
}

// One link of an engine list; the head link lives inside its owner.
template <class T>
class BSSimpleList
{
public:
    // An empty list is a head without an item and without a next link.
    bool IsEmpty() const { return !next && !item; }

    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};

struct REF_ACTIVATE_DATA
{
    ObjectRefHandle activateRef;    // 00
    float           activateDelay;  // 04
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "REF_ACTIVATE_DATA size");

struct ActivateParentID;

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The form IDs of related references that are not loaded.
class ExtraMissingRefIDs : public BSExtraData
{
public:
    void Function189530(std::uint32_t a_formID, float a_delay);  // callee at 0x189530, guess: adds one activate parent

    ActivateParentID* IDs;                  // 10
    std::uint32_t     numIDs;               // 18
    std::uint32_t     unk1C;                // 1C
    std::uint32_t     enableStateParentID;  // 20
    std::uint32_t     unk24;                // 24
};
static_assert(offsetof(ExtraMissingRefIDs, enableStateParentID) == 0x20, "ExtraMissingRefIDs::enableStateParentID offset");
static_assert(sizeof(ExtraMissingRefIDs) == 0x28, "ExtraMissingRefIDs size");

namespace TESObjectREFRDef
{
    // Called for each linked reference of a list.
    class ILinkedReferenceFunctor
    {
    public:
        virtual ~ILinkedReferenceFunctor() {}             // 00
        virtual bool Func1(TESObjectREFR* a_ref) = 0;  // 01
    };
}

// guess: tells each reference that links to this one the form ID to keep.
class AddExtraMissingRefIDFunctor : public TESObjectREFRDef::ILinkedReferenceFunctor
{
public:
    explicit AddExtraMissingRefIDFunctor(std::uint32_t a_formID) : formID(a_formID) {}

    bool Func1(TESObjectREFR* a_ref) override;  // 01

    std::uint32_t formID;  // 08
};
static_assert(offsetof(AddExtraMissingRefIDFunctor, formID) == 0x8, "AddExtraMissingRefIDFunctor::formID offset");

class ExtraDataList
{
public:
    BSSimpleList<REF_ACTIVATE_DATA*>* GetActivateRefChildren();  // callee at 0x168b00

    REF_ACTIVATE_DATA*  Function1680a0(TESObjectREFR* a_parent);  // callee at 0x1680a0, guess: the activate data that names this parent
    void                RemoveActivateParent(TESObjectREFR* apRef);  // callee at 0x168590
    ExtraMissingRefIDs* GetOrCreateMissingIDExtra();              // callee at 0x1671c0
    void                Function167c20(TESObjectREFRDef::ILinkedReferenceFunctor& a_functor);  // callee at 0x167c20

    std::uint64_t   unk00;     // 00
    BSExtraData*    data;      // 08
    void*           presence;  // 10
    BSReadWriteLock _lock;     // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    // guess: the flag of a persistent form.
    bool IsPersistent() const { return ((formFlags >> kPersistentBit) & 1) != 0; }

    static constexpr std::uint32_t kPersistentBit = 10;

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[0x5];       // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectCELL;
struct LOADED_REF_DATA;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void Function2e4d50();

    BSSimpleList<ObjectRefHandle>* GetEnableStateChildren();  // callee at 0x3033d0

    std::uint64_t    unk30[2];    // 30
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ObjectRefHandlePtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;
