// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public FNV, Fallout 3 and Fallout 4 siblings, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, CrashLogger PDB layouts and community declarations
// NiAVObject, NiNode, NiObjectNET, NiProperty, NiTimeController, BSGeometry, alphaProperty, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiSwitchNode, BSFadeNode, BSMultiBoundNode, DeleteThis, GetRTTI, AsNode, AsSwitchNode, AsFadeNode, AsMultiBoundNode, AsGeometry, children, controllers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildArray, entries, capacity, firstFree, used, growBy, unknown08, unknown20, unknown110, HasControllersRecursive, GetAt: GUESS(low) STANDIN
// Adapted bodies: none known.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:72 resembles ChildArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2_2.cpp:1086 resembles ChildArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_5_o2.cpp:656 resembles ChildArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class NiNode;
class BSGeometry;
class NiTimeController;
class NiRTTI;
class NiSwitchNode;
class BSFadeNode;
class BSMultiBoundNode;

class NiObjectNET
{
public:
    virtual ~NiObjectNET();  // 00

    // 08
    std::uint8_t      unknown08[0x10];
    // 18
    NiTimeController* controllers;
};
static_assert(0x18 == offsetof(NiObjectNET, controllers), "controller list head");

class NiProperty : public NiObjectNET
{
};

class NiAVObject : public NiObjectNET
{
public:
    virtual void              DeleteThis();        // 01
    virtual const NiRTTI*     GetRTTI() const;     // 02
    virtual NiNode*           AsNode();            // 03
    virtual NiSwitchNode*     AsSwitchNode();      // 04
    virtual BSFadeNode*       AsFadeNode();        // 05
    virtual BSMultiBoundNode* AsMultiBoundNode();  // 06
    virtual BSGeometry*       AsGeometry();        // 07

    static bool HasControllersRecursive(NiAVObject* object);

    // 020
    std::uint8_t unknown20[0xF0];
};
static_assert(0x110 == sizeof(NiAVObject), "scene object size");

// The node's growable child list; slots below firstFree are in use.
class ChildArray
{
public:
    virtual ~ChildArray();

    NiAVObject* GetAt(std::uint32_t index) const { return entries[index]; }

    // 08
    NiAVObject**  entries;
    // 10
    std::uint16_t capacity;
    // 12
    std::uint16_t firstFree;
    // 14
    std::uint16_t used;
    // 16
    std::uint16_t growBy;
};
static_assert(0x18 == sizeof(ChildArray), "child list size");

class NiNode : public NiAVObject
{
public:
    // 110
    ChildArray children;
};
static_assert(0x110 == offsetof(NiNode, children), "child list offset");

class BSGeometry : public NiAVObject
{
public:
    // 110
    std::uint8_t unknown110[0x10];
    // 120
    NiProperty*  alphaProperty;
    // 128
    NiProperty*  shaderProperty;
};
static_assert(0x128 == offsetof(BSGeometry, shaderProperty), "shader property offset");
