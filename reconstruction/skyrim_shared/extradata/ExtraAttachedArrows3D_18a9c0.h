// Source exposure: mixed (community declarations; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1028
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:993 (DataItem::GetArrowIndex)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_1_o2.cpp:1013 (GetCurrent3D)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAttachedArrows3D, DataItem, arrow3D, timeStamp, source, BGSProjectile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::DataItem::SaveGame, GetArrowIndex, GetCurrent3D, GetCollisionObjectIndexInSceneGraph, SaveFormID, SaveData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer, BGSSaveGameBuffer::~BGSSaveGameBuffer, GetForm, GetReference, GetActor, buffer, size, bufferPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer, BGSSaveFormBuffer::~BGSSaveFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveDataEndian, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); it takes two more parameters in the image, as in the merged leaves/BGSSaveGameBufferSave_01.h
// TESForm, TESObjectREFR, Actor, PlayerCharacter, Get3D1, Get3D2, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetTickCount: OBSERVED; Windows timer import
// g_actor31df300, g_player3230778: GUESS(low); the names merged units give the two player pointers
// Slot01 to Slot6E, a_buffer, a_root, a_object, a_skipFirst, a_skipSecond, a_skipThird, a_index, a_form, a_flags, a_elementSize, a_ref, kNoIndex, index, root, elapsed, scale, found, parent, valid: GUESS(low)
// NiAVObject, NiNode, NiPointer, NiPoint3, NiMatrix3: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// Partial view: only the slot numbers are used.
class TESForm
{
public:
    virtual ~TESForm();  // 00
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
};

// Partial view: the slots up to the two model getters.
class TESObjectREFR : public TESForm
{
public:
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
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;                    // 70
};

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

class BGSProjectile : public TESForm
{
};

extern Actor*           g_actor31df300;
extern PlayerCharacter* g_player3230778;

// The number of an object's collision among those of a scene graph, or a negative number when it is not there.
// The merged gamebryo/nimain/BSFadeNode_223d10.h calls the same function BSFadeNode::FindFilteredRigidBodyIndex.
std::int32_t GetCollisionObjectIndexInSceneGraph(NiAVObject* a_root, bhkCollisionObject* a_object, bool a_skipFirst, bool a_skipSecond, bool a_skipThird);

class BGSSaveGameBuffer
{
public:
    virtual ~BGSSaveGameBuffer();            // 00
    virtual TESForm*       GetForm();        // 01
    virtual TESObjectREFR* GetReference();   // 02
    virtual Actor*         GetActor();       // 03

    void SaveFormID(const TESForm* a_form, std::uint32_t a_flags);
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_flags);
    void SaveData(const void* a_data, std::uint32_t a_size, std::uint32_t a_flags);

    void*         buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};

class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    ~BGSSaveFormBuffer() override;  // 00
};

class ExtraAttachedArrows3D
{
public:
    // One arrow that sticks in the actor.
    struct DataItem
    {
        void SaveGame(BGSSaveFormBuffer* a_buffer) const;

        // Finds the number of the collision object the arrow hangs on; false when there is none.
        bool GetArrowIndex(NiAVObject* a_root, std::uint16_t& a_index) const
        {
            bool found = false;
            if (arrow3D.pointer && a_root) {
                const NiNode* const parent = arrow3D.pointer->parent;
                const std::int32_t  index = GetCollisionObjectIndexInSceneGraph(a_root, parent->GetCollisionObject(), true, true, true);
                a_index = static_cast<std::uint16_t>(index);
                found = index >= 0;
            }
            return found;
        }

        static constexpr std::uint16_t kNoIndex = 0xFFFF;  // saved when the arrow's place is not found

        NiPointer<NiAVObject> arrow3D;    // 00
        std::uint64_t         timeStamp;  // 08
        BGSProjectile*        source;     // 10
    };
    static_assert(sizeof(DataItem) == 0x18, "DataItem size");
};

// The model a reference shows now; for the player always the third person one.
inline NiAVObject* GetCurrent3D(const TESObjectREFR* a_ref)
{
    NiAVObject* root;
    if (a_ref) {
        if (a_ref == g_actor31df300) {
            root = g_player3230778->Get3D1(false);
        } else {
            root = a_ref->Get3D2();
        }
    } else {
        root = nullptr;
    }
    return root;
}
