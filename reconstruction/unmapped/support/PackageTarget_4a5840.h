// Source exposure: mixed (community declarations; names and declarations from the public Fallout 4 sibling decompilation; PackageLocation_4a4c30.h; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below; five small bodies are adapted from the sibling decompilation.
// Adapted bodies: PackageTarget::SetTargType, PackageTarget::SetTargValue, PackageTarget::GetTargReference, PackageTarget::GetTargObject, PackageTarget::GetTargObjectType, from src/f4staging/f4blk_140720000_9_o2.cpp and src/f4global/f4g_140729bc0.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:245
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:328
// PackageTarget::PackageTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// PackageTarget::Target, handle, object, objType, aliasID, interruptTarg, targType, target, value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// PackageTarget::Target, handle, object, objType, aliasID, interruptTarg: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formID: GUESS(low)
// BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// PACK_TARG_TYPE, PTT_REFERENCE, PTT_OBJECT, PTT_TYPE, PTT_LINKEDREF, PTT_REF_ALIAS, PTT_INTERRUPT_DATA, PTT_SELF: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PACK_TARG_FILE, PACK_TARG_FILE_ALT, eTargType, iFormID, iValue, fPadding: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageTarget::GetDescription, PackageTarget::LoadGame, PackageTarget::GetTargReference, PackageTarget::GetTargObject, PackageTarget::GetTargObjectType, PackageTarget::SetTargType, PackageTarget::SetTargValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_file, a_description, a_parent, a_buffer, a_type, a_value: GUESS(low)
// TESForm, BSString, ObjectRefHandle, kNullHandle: from unmapped/support/PackageLocation_4a4c30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a4c30.h"

class BGSLoadFormBuffer;

// The kinds of thing that a package can act on.
enum PACK_TARG_TYPE
{
    PTT_REFERENCE = 0,
    PTT_OBJECT = 1,
    PTT_TYPE = 2,
    PTT_LINKEDREF = 3,
    PTT_REF_ALIAS = 4,
    PTT_INTERRUPT_DATA = 5,
    PTT_SELF = 6
};

// The record of a package target in a plugin file.
struct PACK_TARG_FILE
{
    std::uint8_t  eTargType;  // 00
    std::uint32_t iFormID;    // 04
    std::int32_t  iValue;     // 08
    float         fPadding;   // 0C
};
static_assert(sizeof(PACK_TARG_FILE) == 0x10, "PACK_TARG_FILE size");

// The record of a package data target in a plugin file, which is shorter.
struct PACK_TARG_FILE_ALT
{
    std::uint8_t  eTargType;  // 00
    std::uint32_t iFormID;    // 04
    std::int32_t  iValue;     // 08
};
static_assert(sizeof(PACK_TARG_FILE_ALT) == 0x0C, "PACK_TARG_FILE_ALT size");

// What a package acts on: a kind and the value that belongs to it.
class PackageTarget
{
public:
    // What the target is; the kind says which member counts.
    union Target
    {
        ObjectRefHandle handle;
        TESForm*        object;
        std::uint32_t   objType;
        std::uint32_t   aliasID;
        std::int32_t    interruptTarg;
        std::uintptr_t  formID;  // the form number as a plugin record gives it
    };

    PackageTarget(PACK_TARG_FILE* a_file);
    PackageTarget(PACK_TARG_FILE_ALT* a_file);

    void GetDescription(BSString& a_description, TESForm* a_parent);
    void LoadGame(BGSLoadFormBuffer* a_buffer);

    // Returns the handle of the target when it is a reference, or the empty handle.
    ObjectRefHandle GetTargReference() const
    {
        ObjectRefHandle handle;
        handle.handle = targType == PTT_REFERENCE ? target.handle.handle : kNullHandle.handle;
        return handle;
    }

    // Returns the form of the target when it is a form, or none.
    TESForm* GetTargObject() const { return targType == PTT_OBJECT ? target.object : nullptr; }

    // Returns the kind of object that the target is, or zero when it is none.
    std::uint32_t GetTargObjectType() const { return targType == PTT_TYPE ? target.objType : 0; }

    // Changes the kind; for a new kind other than the linked reference it also clears the target.
    void SetTargType(PACK_TARG_TYPE a_type)
    {
        if (targType == a_type) {
            return;
        }
        targType = static_cast<std::uint8_t>(a_type);
        switch (a_type) {
        case PTT_REFERENCE:
            target.handle.handle = 0;
            break;
        case PTT_OBJECT:
            target.object = nullptr;
            break;
        case PTT_TYPE:
            target.objType = 0;
            break;
        case PTT_REF_ALIAS:
            target.aliasID = static_cast<std::uint32_t>(-1);
            break;
        case PTT_INTERRUPT_DATA:
            target.interruptTarg = -1;
            break;
        case PTT_SELF:
            target.handle.handle = 0;
            break;
        }
    }

    // Changes the number that goes with the target, such as a count or a distance.
    void SetTargValue(std::int32_t a_value) { value = a_value; }

    std::uint8_t targType;  // 00
    Target       target;    // 08
    std::int32_t value;     // 10
};
static_assert(offsetof(PackageTarget, target) == 0x08, "PackageTarget::target offset");
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");
