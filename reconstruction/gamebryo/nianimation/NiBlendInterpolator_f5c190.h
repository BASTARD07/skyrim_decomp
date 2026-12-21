// Source exposure: mixed (CrashLogger PDB names, community declarations, and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB and CommonLibSSE-NG as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendInterpolator, NiBlendInterpolator::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiObject::IsEqual, NiInterpolator, NiInterpolator::IsEqual: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject::Slot00 to NiObject::Slot1B, NiObject::unk08, NiInterpolator::unk10, InterpArrayItem, InterpArrayItem::IsEqual, InterpArrayItem::interpolator, InterpArrayItem::weight, InterpArrayItem::normalizedWeight, InterpArrayItem::priority, InterpArrayItem::easeSpinner, InterpArrayItem::unk18, NiBlendInterpolator::flags, NiBlendInterpolator::arraySize, NiBlendInterpolator::interpCount, NiBlendInterpolator::singleIdx, NiBlendInterpolator::highPriority, NiBlendInterpolator::nextHighPriority, NiBlendInterpolator::interpArray, NiBlendInterpolator::singleInterp, NiBlendInterpolator::weightThreshold, NiBlendInterpolator::singleTime, NiBlendInterpolator::unk38, a_object, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
public:
    virtual void Slot00();                  // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Slot07();                  // 07
    virtual void Slot08();                  // 08
    virtual void Slot09();                  // 09
    virtual void Slot0A();                  // 0A
    virtual void Slot0B();                  // 0B
    virtual void Slot0C();                  // 0C
    virtual void Slot0D();                  // 0D
    virtual void Slot0E();                  // 0E
    virtual void Slot0F();                  // 0F
    virtual void Slot10();                  // 10
    virtual void Slot11();                  // 11
    virtual void Slot12();                  // 12
    virtual void Slot13();                  // 13
    virtual void Slot14();                  // 14
    virtual void Slot15();                  // 15
    virtual void Slot16();                  // 16
    virtual void Slot17();                  // 17
    virtual void Slot18();                  // 18
    virtual void Slot19();                  // 19
    virtual void Slot1A();                  // 1A
    virtual void Slot1B();                  // 1B
    virtual bool IsEqual(NiObject* a_object);  // 1C (0xE0)

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiInterpolator : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;  // callee at 0xf6cbf0

    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

struct InterpArrayItem
{
    bool IsEqual(const InterpArrayItem& a_other) const
    {
        if (interpolator)
        {
            if (!a_other.interpolator || !interpolator->IsEqual(a_other.interpolator))
            {
                return false;
            }
        }
        else if (a_other.interpolator)
        {
            return false;
        }

        return weight == a_other.weight &&
               normalizedWeight == a_other.normalizedWeight &&
               priority == a_other.priority &&
               easeSpinner == a_other.easeSpinner;
    }

    NiInterpolator* interpolator;      // 00
    float           weight;            // 08
    float           normalizedWeight;  // 0C
    std::uint8_t    priority;          // 10
    float           easeSpinner;       // 14
    std::uint8_t    unk18[0x8];        // 18
};
static_assert(offsetof(InterpArrayItem, interpolator) == 0x00, "InterpArrayItem::interpolator offset");
static_assert(offsetof(InterpArrayItem, weight) == 0x08, "InterpArrayItem::weight offset");
static_assert(offsetof(InterpArrayItem, normalizedWeight) == 0x0C, "InterpArrayItem::normalizedWeight offset");
static_assert(offsetof(InterpArrayItem, priority) == 0x10, "InterpArrayItem::priority offset");
static_assert(offsetof(InterpArrayItem, easeSpinner) == 0x14, "InterpArrayItem::easeSpinner offset");
static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

class NiBlendInterpolator : public NiInterpolator
{
public:
    // Compares this blend interpolator and all of its array items against a_object.
    bool IsEqual(NiObject* a_object) override;  // compared: 0xf5c190

    std::uint8_t     flags;             // 18
    std::uint8_t     arraySize;         // 19
    std::uint8_t     interpCount;       // 1A
    std::uint8_t     singleIdx;         // 1B
    std::uint8_t     highPriority;      // 1C
    std::uint8_t     nextHighPriority;  // 1D
    InterpArrayItem* interpArray;       // 20
    NiInterpolator*  singleInterp;      // 28
    float            weightThreshold;   // 30
    float            singleTime;        // 34
    std::uint8_t     unk38[0x10];       // 38
};
static_assert(offsetof(NiBlendInterpolator, flags) == 0x18, "NiBlendInterpolator::flags offset");
static_assert(offsetof(NiBlendInterpolator, arraySize) == 0x19, "NiBlendInterpolator::arraySize offset");
static_assert(offsetof(NiBlendInterpolator, interpCount) == 0x1A, "NiBlendInterpolator::interpCount offset");
static_assert(offsetof(NiBlendInterpolator, singleIdx) == 0x1B, "NiBlendInterpolator::singleIdx offset");
static_assert(offsetof(NiBlendInterpolator, highPriority) == 0x1C, "NiBlendInterpolator::highPriority offset");
static_assert(offsetof(NiBlendInterpolator, nextHighPriority) == 0x1D, "NiBlendInterpolator::nextHighPriority offset");
static_assert(offsetof(NiBlendInterpolator, interpArray) == 0x20, "NiBlendInterpolator::interpArray offset");
static_assert(offsetof(NiBlendInterpolator, singleInterp) == 0x28, "NiBlendInterpolator::singleInterp offset");
static_assert(offsetof(NiBlendInterpolator, weightThreshold) == 0x30, "NiBlendInterpolator::weightThreshold offset");
static_assert(offsetof(NiBlendInterpolator, singleTime) == 0x34, "NiBlendInterpolator::singleTime offset");
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");
