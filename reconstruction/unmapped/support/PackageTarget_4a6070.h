// Source exposure: mixed (community declarations; names and declarations from the FO4 sibling momusdigital/f4_decomp@ac7151ed; the included unmapped/support/PackageLocation_4a48c0.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations as labelled below; three small bodies are adapted from the sibling decompilation.
// Adapted bodies: PackageTarget::GetTargReference, PackageTarget::GetTargObject, PackageTarget::GetTargObjectType, from src/f4global/f4g_140729bc0.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140729bc0.cpp:328
// 0x4a6070 PackageTarget::GetDescription
// PackageTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view; declared again because the merged views of the class have none of its functions used here
// PackageTarget::Target, handle, object, objType, aliasID, interruptTarg, targType, target, value: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// PACK_TARG_TYPE, PTT_REFERENCE, PTT_OBJECT, PTT_TYPE, PTT_LINKEDREF, PTT_REF_ALIAS, PTT_INTERRUPT_DATA, PTT_SELF: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageTarget::GetDescription, PackageTarget::GetTargReference, PackageTarget::GetTargObject, PackageTarget::GetTargObjectType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSString, Function127190, Set, c_str: from unmapped/support/PackageLocation_4a48c0.h, labelled there
// a_description, a_parent, g_packageObjectTypeNames, g_interruptTargetNames: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageLocation_4a48c0.h"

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
    };

    void GetDescription(BSString& a_description, TESForm* a_parent);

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

    std::uint8_t targType;  // 00
    Target       target;    // 08
    std::int32_t value;     // 10
};
static_assert(offsetof(PackageTarget, target) == 0x08, "PackageTarget::target offset");
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// The names of the kinds of object.
extern const char* g_packageObjectTypeNames[];

// The names of the targets that an interrupt package takes from its situation.
extern const char* g_interruptTargetNames[];
