// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; through BSTScatterTable.h, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_4_f4.cpp:201
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectparticle.cpp:110
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTempEffectParticle, BSTempEffect, NiObjectNET, NiAVObject, NiTimeController, NiControllerManager, NiControllerSequence, NiPointer, NiRTTI, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTempEffectParticle::particleObject, BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID, NiTimeController::flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, NiRTTI::name, NiRTTI::baseRTTI, NiObjectNET::controllers, NiControllerManager::stringMap, NiControllerManager::GetSequenceByName, a_name, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::endKeyTime, NiControllerSequence::Activate, a_interpIndex, a_maxOffset, a_seqWeight, a_easeInTime, a_partnerSequence, a_transition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectParticle::PlaySequence, apcSequenceName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedStringCS, other: GUESS(low); named as in the merged unit skyrim_shared/refs/TESObjectREFR_1da490.h
// g_rtti331dd58: GUESS(low); named as in the merged unit bsscript/GameFunctions_350bc0.h
// SequenceMapTraits, IsKindOf, ToControllerManager, a_type, a_object, key, hash, entry, sequence, unk*: GUESS(low)
// NiObject: from declarations/NiObject.h, labelled there
// BSTScatterTable, EntryType, HashPolicy, KeyType, StorageType, ValueType: from the included headers, labelled there
#pragma once

#include "../../bscore/BSTScatterTable.h"
#include "../../declarations/NiObject.h"

#include <cstddef>
#include <cstdint>

class NiControllerSequence;
class NiObjectNET;
class TESObjectCELL;

// The type record of a class; it points to the record of the base class.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI g_rtti331dd58;  // data at 0x331dd58, presumably the record of NiControllerManager

// Partial view.
class NiTimeController : public NiObject
{
public:
    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Partial view: the name in front of the controllers is not used here.
class NiObjectNET : public NiObject
{
public:
    std::uint64_t     unk10;        // 10
    NiTimeController* controllers;  // 18
};
static_assert(offsetof(NiObjectNET, controllers) == 0x18, "NiObjectNET::controllers offset");

class NiAVObject : public NiObjectNET
{
};

// Partial view.
class NiControllerSequence : public NiObject
{
public:
    bool Activate(std::uint8_t a_interpIndex, bool a_maxOffset, float a_seqWeight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50

    std::uint8_t unk10[0x3C];  // 10
    float        endKeyTime;   // 4C
};
static_assert(offsetof(NiControllerSequence, endKeyTime) == 0x4C, "NiControllerSequence::endKeyTime offset");

// The name that the table stores: a pooled string of its own type, made from a plain one.
class BSFixedStringCS : public BSFixedString
{
public:
    // Takes a share of the same text.
    BSFixedStringCS(const BSFixedString& other) : BSFixedString(other) {}
};

// The table from a name to the sequence with that name.
struct SequenceMapTraits
{
    typedef BSFixedStringCS KeyType;
    typedef NiControllerSequence* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// Partial view.
class NiControllerManager : public NiTimeController
{
public:
    // Finds a sequence; null when there is none with this name.
    NiControllerSequence* GetSequenceByName(const BSFixedString& a_name) const
    {
        NiControllerSequence* sequence = nullptr;
        BSFixedStringCS key(a_name);
        const std::uint32_t hash = stringMap.HashOf(key);
        if (stringMap.kStorage.pTable) {
            const SequenceMapTraits::EntryType* entry = &stringMap.kStorage.pTable[hash & (stringMap.uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->GetKey().value == key.value) {
                        sequence = entry->Value;
                        break;
                    }
                    entry = entry->pNext;
                } while (entry != stringMap.pSentinel);
            }
        }
        return sequence;
    }

    std::uint8_t                       unk48[0x28];  // 48
    std::uint64_t                      unk70;        // 70; the start of the map, which merged NiControllerManager_f4feb0.h names stringMap as a whole
    BSTScatterTable<SequenceMapTraits> stringMap;    // 78
};
static_assert(offsetof(NiControllerManager, stringMap) == 0x78, "NiControllerManager::stringMap offset");

// Tells whether the object's class, or one of its base classes, is the given one.
inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// Gives the controller as a controller manager when it is one, else null.
inline NiControllerManager* ToControllerManager(NiTimeController* a_object)
{
    return IsKindOf(&g_rtti331dd58, a_object) ? static_cast<NiControllerManager*>(a_object) : nullptr;
}

// Partial view of a counted pointer.
template <class T>
class NiPointer
{
public:
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// Partial view.
class BSTempEffect : public NiObject
{
public:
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

    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// Partial view.
class BSTempEffectParticle : public BSTempEffect
{
public:
    void PlaySequence(const char* apcSequenceName);  // compared: 0x4af6e0

    NiPointer<NiAVObject> particleObject;  // 30
};
static_assert(offsetof(BSTempEffectParticle, particleObject) == 0x30, "BSTempEffectParticle::particleObject offset");
