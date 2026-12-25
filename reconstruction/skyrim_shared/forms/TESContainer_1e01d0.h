// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body; offsets, order and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESContainer::InitComponent, from the cited f4_decomp function (CC0-1.0); ContainerObject::InitItem follows TESSpellList::InitComponent in the merged TESSpellList_1f0e80.cpp, the sibling gives only its name.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_e_o2.cpp:500
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:222
// TESContainer, TESBoundObject: EXE_RTTI
// TESContainer::InitComponent, ContainerObject::InitItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pContainerObjectsA, uiNumContainerObjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerObject, ContainerObject::count, ContainerObject::obj, ContainerObject::itemExtra, ContainerItemExtra, ContainerItemExtra::owner, ContainerItemExtra::healthMult, global, rank, TESGlobal, boundData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerItemExtra::Function155dd0, RemoveObjectAt, objectID, unk2C, a_containerForm, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

class TESGlobal;

class TESBoundObject : public TESForm
{
public:
    std::int16_t  boundData[6];  // 20
    std::uint32_t unk2C;         // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// Ownership and condition of a container entry.
struct ContainerItemExtra
{
    void Function155dd0(TESForm* a_containerForm);  // callee at 0x155dd0

    TESForm* owner;  // 00
    union
    {
        TESGlobal*   global;
        std::int32_t rank;
    };                 // 08
    float healthMult;  // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One entry of a container. The obj member holds the form ID until the forms are linked.
struct ContainerObject
{
    void InitItem(TESForm* a_containerForm);

    std::int32_t count;  // 00
    union
    {
        TESBoundObject* obj;
        std::uint32_t   objectID;
    };                              // 08
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(ContainerObject) == 0x18, "ContainerObject size");

class TESContainer : public BaseFormComponent
{
public:
    void InitComponent(TESForm* a_containerForm);

    // Closes the gap an entry leaves in the table.
    void RemoveObjectAt(std::uint32_t a_index)
    {
        for (std::uint32_t i = a_index; i < uiNumContainerObjects - 1; ++i) {
            pContainerObjectsA[i] = pContainerObjectsA[i + 1];
        }
        --uiNumContainerObjects;
    }

    ContainerObject** pContainerObjectsA;     // 08
    std::uint32_t     uiNumContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, uiNumContainerObjects) == 0x10, "uiNumContainerObjects offset");
