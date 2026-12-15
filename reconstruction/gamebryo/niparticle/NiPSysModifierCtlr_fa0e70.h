// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTimeController, NiTimeController::target, NiObjectNET: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifierCtlr, NiParticleSystem, NiObjectNET::~NiObjectNET: STANDIN EXE_RTTI
// NiParticleSystem::modifierList: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifierCtlr::GetModifierPointer, NiPSysModifierCtlr::modifier: GUESS(low); the names of the matched caller 0xfa0b10
// NiPSysModifierCtlr::modifierName, NiPSysModifier, NiFixedString, NiFixedString::data, NiTListItem: GUESS(low)
// NiTPointerList, NiTPointerList::GetHeadPos, NiTPointerList::GetNext, NiParticleSystem::FindModifier, unk08, unk40, unk48, a_pos, a_other, pos, item, system: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00420000_o2.cpp:46326 resembles NiTPointerList::GetNext (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPSysModifier::name, NiTListItem::next, NiTListItem::prev, NiTListItem::element, NiTPointerList::head, NiTPointerList::tail, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// A pooled string; two equal strings share one pointer.
struct NiFixedString
{
    // Compares the pooled pointers.
    bool operator==(const NiFixedString& a_other) const { return data == a_other.data; }

    const char* data;  // 00
};

struct NiPSysModifier
{
    std::uint8_t  unk00[0x10];
    NiFixedString name;  // 10
};

template <class T>
struct NiTListItem
{
    NiTListItem* next;     // 00
    NiTListItem* prev;     // 08
    T            element;  // 10
};

template <class T>
struct NiTPointerList
{
    // Returns the first position, or null for an empty list.
    NiTListItem<T>* GetHeadPos() const { return head; }

    // Returns the element at a_pos and moves a_pos to the next position.
    T& GetNext(NiTListItem<T>*& a_pos) const
    {
        T& element = a_pos->element;
        a_pos = a_pos->next;
        return element;
    }

    NiTListItem<T>* head;  // 00
    NiTListItem<T>* tail;  // 08
};

class NiObjectNET
{
public:
    virtual ~NiObjectNET();  // 00
};

class NiParticleSystem : public NiObjectNET
{
public:
    // Returns the first modifier whose name equals a_name, or null.
    NiPSysModifier* FindModifier(const NiFixedString& a_name) const
    {
        NiTListItem<NiPSysModifier*>* pos = modifierList.GetHeadPos();
        while (pos) {
            NiPSysModifier* item = modifierList.GetNext(pos);
            if (item && item->name == a_name) {
                return item;
            }
        }
        return nullptr;
    }

    std::uint8_t                   unk08[0x160];
    NiTPointerList<NiPSysModifier*> modifierList;  // 168
};
static_assert(0x168 == offsetof(NiParticleSystem, modifierList), "the modifier list sits at 168");

class NiTimeController
{
public:
    std::uint8_t unk00[0x38];  // 00
    NiObjectNET* target;       // 38
};

class NiPSysModifierCtlr : public NiTimeController
{
public:
    // Looks the controlled modifier up by name on the target particle system; null when the target is no particle system or has no such modifier.
    void GetModifierPointer();

    std::uint8_t    unk40[0x10];   // 40
    NiFixedString   modifierName;  // 50
    NiPSysModifier* modifier;      // 58
};
static_assert(0x58 == offsetof(NiPSysModifierCtlr, modifier), "the cached modifier sits at 58");
