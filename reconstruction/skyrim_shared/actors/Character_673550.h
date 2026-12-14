// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, AIProcess, PauseCurrentDialogue, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function673550, DialogueSource673550, DialogueSource673550::unk20, AIProcess::Function6e9d90, AIProcess::Function6f6fc0, g_value20b6868, g_value20a0010, Slot00 to Slot4E, unk00, unk08, unkE8, unkEC: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;

struct DialogueSource673550
{
    std::uint8_t unk00[0x20];  // 00
    void*        unk20;        // 20
};

class AIProcess
{
public:
    void Function6e9d90(Character* a_actor, void* a_arg2, DialogueSource673550* a_source, bool a_arg4, bool a_arg5, bool a_arg6, bool a_arg7);
    void Function6f6fc0(float a_value);
};

extern bool  g_value20b6868;
extern float g_value20a0010;

class Character
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D();
    virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F

    void Function673550(DialogueSource673550* a_source);

    std::uint8_t  unk08[0xE0];     // 08
    std::uint32_t unkE8;           // E8
    std::uint8_t  unkEC[0xC];      // EC
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Character, unkE8) == 0xE8, "Character::unkE8 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
