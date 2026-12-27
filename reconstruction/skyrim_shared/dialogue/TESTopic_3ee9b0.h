// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESForm, GetFormEditorID, TESTopic, apTopic1, apTopic2, abUsePriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_uiJournalIndex, m_uiPriority, CompareTopics: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
// Slot<number>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class TESForm
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetFormEditorID() const;  // 32

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Something that a character can talk about.
class TESTopic : public TESForm
{
public:
    std::uint8_t  unk20[0x14];              // 20
    std::uint32_t m_uiJournalIndex : 24;    // 34
    std::uint32_t m_uiPriority : 8;         // 37
};
static_assert(sizeof(TESTopic) == 0x38, "TESTopic size up to the priority");

// Whether the first topic belongs behind the second one: by priority if asked for, then by editor ID.
bool CompareTopics(const TESTopic* apTopic1, const TESTopic* apTopic2, bool abUsePriority);  // compared: 0x3ee9b0
