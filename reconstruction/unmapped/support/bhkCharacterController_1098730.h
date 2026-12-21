// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController: CRASHLOGGER_PDB(59818@2026.10.24)
// Func14_140DEFFB0, CharacterSub330_1098730, CharacterTarget590_1098730, CharacterState_1098730, GetCharacterState_1098730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CharacterSub330_1098730
{
    void Func10deb70();
};

struct CharacterState_1098730
{
    uint8_t unk00[0x08];
    uint32_t field08;
};

static_assert(offsetof(CharacterState_1098730, field08) == 0x08, "field08 offset");

CharacterState_1098730* GetCharacterState_1098730(void* a_source);

class CharacterTarget590_1098730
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
    virtual void Slot41(void* a_new);
    virtual void Slot42();
};

class bhkCharacterController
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Func14_140DEFFB0(void* a_new);  // compared: 0x1098730
    virtual void* GetCurrentObject();

    uint8_t unk08[0x328];
    CharacterSub330_1098730 field330;
    uint8_t unk331[0x0F];
    void* field340;
    uint8_t unk348[0x248];
    CharacterTarget590_1098730* target590;
};

static_assert(offsetof(bhkCharacterController, field330) == 0x330, "field330 offset");
static_assert(offsetof(bhkCharacterController, field340) == 0x340, "field340 offset");
static_assert(offsetof(bhkCharacterController, target590) == 0x590, "target590 offset");
