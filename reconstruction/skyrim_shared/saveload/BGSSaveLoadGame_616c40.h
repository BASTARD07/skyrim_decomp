// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// BGSSaveLoadGame, BGSSaveLoadGame::ShouldAddChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveFormRef, SaveForm, SaveFormLookup: GUESS(low) STANDIN
// tlsSaveFlags, g_saveFormLookup, unknown00, unknown08, flags, formID, saveFlags, AsReference, IsPersistent, HasForm, form, forceAdd: GUESS(low)
#pragma once

#include <cstdint>

struct SaveFormRef
{
    bool IsPersistent();
};

struct SaveForm
{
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
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual SaveFormRef* AsReference();

    std::uint64_t unknown08;
    std::uint32_t flags;
    std::uint32_t formID;
};

struct SaveFormLookup
{
    bool HasForm(std::uint32_t formID);
};

extern __declspec(thread) std::uint8_t tlsSaveFlags;
extern SaveFormLookup* g_saveFormLookup;

class BGSSaveLoadGame
{
public:
    std::uint8_t unknown00[0x340];
    std::uint8_t saveFlags;

    bool ShouldAddChanges(SaveForm* form, bool forceAdd);
};
