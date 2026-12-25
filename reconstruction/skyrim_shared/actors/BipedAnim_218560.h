// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body of the function was read, except NiTPointerList::GetNext, which follows a solved unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, NiAVObject, NiNode, BSGeometry, BSTriShape, NiExtraData, NiSkinInstance, BSFixedString, BSFixedString::_data, FixedStrings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiObject, NiObject::AsNode, NiObject::AsGeometry, NiObject::AsTriShape, NiObject::GetRTTI, NiObject::AsSwitchNode, NiObject::AsFadeNode, NiObject::AsMultiBoundNode, NiObject::AsTriStrips, NiObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiNode::children, BSGeometry::skinInstance, FixedStrings::GetSingleton, FixedStrings::dvpg, FixedStrings::prn, FixedStrings::weapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTListItem, NiTListItem::next, NiTListItem::prev, NiTListItem::element, NiTPointerList, NiTPointerList::head, NiTPointerList::tail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSDecalPlacementVectorExtraData, NiAVObject::GetExtraDataByName, NiAVObject::RemoveExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedAB::BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone (a member of BipedAnim without the prefix here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiTPointerList::Find: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the call in the cited body, the body here is from the listing
// NiTPointerList::GetNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through bsshader/ShadowSceneNode_1539b10.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:3984
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList::GetNext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSDecalPlacementVectorExtraData::shapes, NiTPointerList::count, NiNode::childCapacity, NiNode::childCount, a_object, GetBoneFromName::a_name, GetExtraDataByName::a_name, RemoveExtraData::a_name, GetBoneFromName::a_flag, a_element, a_pos: GUESS(low)
// unk08, unk0C, unk10, unk14, unk18, unk000, unk110, unk120, unk138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFadeNode;
class BSGeometry;
class BSMultiBoundNode;
class BSTriShape;
class NiExtraData;
class NiNode;
class NiRTTI;
class NiSkinInstance;
class NiSwitchNode;
class NiTriStrips;

struct BSFixedString
{
    const char* _data;  // 00
};

// Partial view: the shared table of node names, up to the ones used here.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint8_t  unk000[0xA0];  // 000
    BSFixedString dvpg;          // 0A0
    BSFixedString prn;           // 0A8
    BSFixedString weapon;        // 0B0
};
static_assert(offsetof(FixedStrings, weapon) == 0xB0, "FixedStrings::weapon offset");

class NiObject
{
public:
    virtual ~NiObject();                          // 00
    virtual void              DeleteThis();       // 01
    virtual const NiRTTI*     GetRTTI() const;    // 02
    virtual NiNode*           AsNode();           // 03
    virtual NiSwitchNode*     AsSwitchNode();     // 04
    virtual BSFadeNode*       AsFadeNode();       // 05
    virtual BSMultiBoundNode* AsMultiBoundNode(); // 06
    virtual BSGeometry*       AsGeometry();       // 07
    virtual NiTriStrips*      AsTriStrips();      // 08
    virtual BSTriShape*       AsTriShape();       // 09
};

// Partial view.
class NiAVObject : public NiObject
{
public:
    NiAVObject*  GetBoneFromName(const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0
    NiExtraData* GetExtraDataByName(const BSFixedString& a_name) const;      // callee at 0xeeae90
    bool         RemoveExtraData(const BSFixedString& a_name);               // callee at 0xeeaf80

    std::uint8_t unk08[0x108];  // 008
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// Partial view: only the child array is named.
class NiNode : public NiAVObject
{
public:
    std::uint64_t unk110;         // 110
    NiAVObject**  children;       // 118
    std::uint16_t childCapacity;  // 120
    std::uint16_t childCount;     // 122
};
static_assert(offsetof(NiNode, childCount) == 0x122, "NiNode::childCount offset");

// Partial view up to the skin.
class BSGeometry : public NiAVObject
{
public:
    std::uint64_t   unk110[4];     // 110
    NiSkinInstance* skinInstance;  // 130
};
static_assert(offsetof(BSGeometry, skinInstance) == 0x130, "BSGeometry::skinInstance offset");

class BSTriShape : public BSGeometry
{
};

template <class T>
struct NiTListItem
{
    NiTListItem* next;     // 00
    NiTListItem* prev;     // 08
    T            element;  // 10
};

// The engine's doubly linked pointer list.
template <class T>
class NiTPointerList
{
public:
    // The element at a position; moves the position to the next one.
    const T& GetNext(NiTListItem<T>*& a_pos) const
    {
        const T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    // The position of an element, or null when the list does not hold it.
    NiTListItem<T>* Find(const T& a_element) const
    {
        NiTListItem<T>* pos = head;
        while (pos) {
            NiTListItem<T>* const current = pos;
            if (a_element == GetNext(pos)) {
                return current;
            }
        }
        return nullptr;
    }

    NiTListItem<T>* head;   // 00
    NiTListItem<T>* tail;   // 08
    std::uint32_t   count;  // 10
};

class NiExtraData : public NiObject
{
public:
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// Partial view: only the list at the end is named.
class BSDecalPlacementVectorExtraData : public NiExtraData
{
public:
    std::uint64_t               unk18[10];  // 18
    NiTPointerList<NiAVObject*> shapes;     // 68
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, shapes) == 0x68, "BSDecalPlacementVectorExtraData::shapes offset");

class BipedAnim
{
public:
    void RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(NiAVObject* a_object);  // compared: 0x218560
};
