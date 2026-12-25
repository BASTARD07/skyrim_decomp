// Source exposure: mixed (the pinned image listing; community declarations; sibling sources).
// Code origin: written from the pinned image listing, except the end of the child array clean-up, which is adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_8_o2.cpp:696
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c26e0.cpp:139
// TESObjectREFR, NiObject, NiObjectNET, NiAVObject, NiNode, NiTObjectArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::Get3D2, NiObject::AsNode, NiObjectNET::name, NiAVObject::parentIndex, NiNode::children, NiNode::DetachChild2, a_child: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, a_string, value, NiRefObject, NiPointer: from the included headers, labelled there
// NiTArray::Compact, NiTArray::UpdateSize, NiNode::CompactChildArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first two belong to the base class NiTArray there
// TESObjectREFR::Function3020c0, g_nodeName182a490, NiObject::Slot02, NiObject::Slot04 to NiObject::Slot37, TESObjectREFR::Slot01 to TESObjectREFR::Slot6F, unk18, unk3C: GUESS(low); the Slot names are virtual slots that are not used here
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

class NiAVObject;
class NiNode;

extern const char g_nodeName182a490[];  // rva: 0x182a490

// Partial view.
class NiObject : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual NiNode* AsNode();   // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

// Partial view.
class NiObjectNET : public NiObject
{
public:
    BSFixedString name;         // 10
    std::uint8_t  unk18[0x18];  // 18
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// Partial view.
class NiAVObject : public NiObjectNET
{
public:
    NiNode*       parent;       // 30
    std::uint32_t parentIndex;  // 38
    std::uint8_t  unk3C[0xD4];  // 3C
};
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject::parentIndex offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An array with free places in it.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    void Compact();  // callee at 0x21fa20

    // Gives up the empty places at the end.
    void UpdateSize()
    {
        while (_freeIdx > 0) {
            if (_data[_freeIdx - 1] != T(nullptr)) {
                break;
            }
            _freeIdx--;
        }
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTObjectArray<NiPointer<NiAVObject>>) == 0x18, "NiTObjectArray size");

// Partial view.
class NiNode : public NiAVObject
{
public:
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38

    void CompactChildArray();  // callee at 0x21fc10

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");

// Partial view: the virtual functions only.
class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    void Function3020c0();  // compared: 0x3020c0
};
