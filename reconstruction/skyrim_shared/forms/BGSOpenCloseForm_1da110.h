// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsopencloseform.cpp:47
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsopencloseform.cpp:84
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_e_o2.cpp:641 resembles NiRTTI::IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Base form: shared header skyrim_shared/forms/TESForm.h for TESForm, FormType and BaseFormComponent.
// BGSOpenCloseForm, BGSOpenCloseForm::GetOpenState, OPEN_STATE, kNone, kOpen, kOpening, kClosed, kClosing, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFormTypeActivator, kFormTypeTalkingActivator, kFormTypeContainer, kFormTypeDoor, kFormTypeFlora, kFormTypeFurniture: GUESS(low); the values and type names are those of the FormType list in CommonLibSSE-NG
// TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::GetObjectReference, TESObjectREFR::data, OBJ_REFR, objectReference, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiRTTI::GetBaseRTTI, NiRTTI::IsKindOf, a_rtti, NiRTTI_NiControllerManager, NiRefObject, NiRefObject::DeleteThis, NiObject, NiObject::GetRTTI, NiObjectNET, NiObjectNET::GetControllers, NiObjectNET::name, controllers, NiObjectNET::extra, extraDataSize, maxSize, NiExtraData, NiAVObject, NiTimeController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager, GetSequenceByName, a_name, NiControllerSequence, AnimState, kAnimating, NiControllerSequence::state, NiControllerSequence::Animating, FixedStrings, FixedStrings::GetSingleton, open, close, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasOpenCloseComponent: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectREFR::HasAction, kActionOpen: GUESS(low); the first from the solved unit TESObjectREFRExtraPrefixLayout, the second after the sibling's open action
// state, root, manager, openSequence, closeSequence, a_form, a_flags, a_object, GetControllerManager, result, Slot3B to Slot6F, BSFixedString::data, useCount, unk0C, unk10, unk20, unk2C, FixedStrings::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

constexpr std::uint32_t kFormTypeActivator = 0x18;
constexpr std::uint32_t kFormTypeTalkingActivator = 0x19;
constexpr std::uint32_t kFormTypeContainer = 0x1C;
constexpr std::uint32_t kFormTypeDoor = 0x1D;
constexpr std::uint32_t kFormTypeFlora = 0x27;
constexpr std::uint32_t kFormTypeFurniture = 0x28;

// The saved action flag of a reference that stands open.
constexpr std::uint32_t kActionOpen = 4;

class BSFixedString
{
public:
    const char* data;  // 00
};

// Partial view of the shared string table: only the two sequence names are declared.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();

    std::uint64_t unk000[18];  // 000
    BSFixedString open;        // 090
    BSFixedString close;       // 098
};
static_assert(offsetof(FixedStrings, open) == 0x90, "FixedStrings::open offset");

class NiExtraData;

class NiRTTI
{
public:
    // The record of the parent class.
    const NiRTTI* GetBaseRTTI() const { return baseRTTI; }

    // Whether this record, or one of its parents, is the given one.
    bool IsKindOf(const NiRTTI* a_rtti) const
    {
        for (const NiRTTI* iter = this; iter; iter = iter->GetBaseRTTI()) {
            if (iter == a_rtti) {
                return true;
            }
        }
        return false;
    }

    const char* name;        // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_NiControllerManager;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t useCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;  // 02
};

class NiTimeController : public NiObject
{
};

class NiControllerSequence : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kAnimating = 1,
    };

    // Whether the sequence is playing.
    bool Animating() const { return state == AnimState::kAnimating; }

    std::uint64_t unk10[11];  // 10
    AnimState state;          // 68
};
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");

class NiControllerManager : public NiTimeController
{
public:
    NiControllerSequence* GetSequenceByName(const BSFixedString* a_name);
};

class NiObjectNET : public NiObject
{
public:
    // The first controller of the object.
    NiTimeController* GetControllers() const { return controllers; }

    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
    std::uint16_t     maxSize;        // 2A
    std::uint32_t     unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class NiAVObject : public NiObjectNET
{
};

class TESBoundObject : public TESForm
{
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

// Partial view: the slots before the 3D getter are unnamed here.
class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70

    // Whether any of the given saved action flags is set.
    bool HasAction(std::uint32_t a_flags) const;

    // The object this reference places.
    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    std::uint64_t unk20[4];  // 20
    OBJ_REFR data;           // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");

// The controller as a controller manager, or null when it is of another class.
inline NiControllerManager* GetControllerManager(NiTimeController* a_object)
{
    if (!a_object) {
        return nullptr;
    }
    return a_object->GetRTTI()->IsKindOf(&NiRTTI_NiControllerManager) ? static_cast<NiControllerManager*>(a_object) : nullptr;
}

class BGSOpenCloseForm
{
public:
    enum class OPEN_STATE
    {
        kNone = 0,
        kOpen = 1,
        kOpening = 2,
        kClosed = 3,
        kClosing = 4
    };

    // Whether a form is of a type that opens and closes.
    static bool HasOpenCloseComponent(const TESForm* a_form)
    {
        bool result = false;
        if (a_form) {
            switch (static_cast<std::uint32_t>(a_form->formType)) {
            case kFormTypeActivator:
            case kFormTypeContainer:
            case kFormTypeDoor:
                result = true;
                break;
            // Named in the original, though the answer is the same as for any other type.
            case kFormTypeTalkingActivator:
            case kFormTypeFlora:
            case kFormTypeFurniture:
                result = false;
                break;
            default:
                break;
            }
        }
        return result;
    }

    static OPEN_STATE GetOpenState(const TESObjectREFR* a_ref);  // compared: 0x1da110
};
