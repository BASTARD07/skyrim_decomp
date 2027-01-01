// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESShout, TESShout::Variation, TESWordOfPower, SpellItem, TESForm, Actor, Character, PlayerCharacter, TESObjectREFR, HandleEntryPoint, TESShout::Function387da0, TESShout::Function387e60, Actor::Function6abb10, Character::Function6d8df0, PlayerCharacter::Function756d20, Function154440, Function76f240, Function76cd50: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::FunctionB8, SpellItem::Function298, SpellItem::Function2b8, Slot00..Slot57, Function320140, Function153890, Function764b90, PlayerCharacter::singleton, g_shoutAttackEventIndex, ShoutAttackEvent, value, result, last, known, castable, word, spell, form, form2, cat, index, event: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
class TESForm;
class TESObjectREFR;
class TESWordOfPower
{
public:
    bool GetKnown() const { return (flags & 1) != 0; }
    std::uint8_t unknown00[0x12];  // 00
    std::uint8_t flags;            // 12
};
class SpellItem
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43();
    virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F();
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual std::int32_t Function298();  // slot 53, offset 298
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56();
    virtual std::int32_t Function2b8();  // slot 57, offset 2b8
};
class TESShout
{
public:
    struct Variation
    {
        TESWordOfPower* word;      // 00
        SpellItem* spell;          // 08
        float recoveryTime;        // 10
        std::uint32_t unk14;       // 14
    };
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual bool FunctionB8();           // slot 17, offset B8
    int Function387da0();                // callee at 0x387da0
    int Function387e60();                // callee at 0x387e60
    std::uint8_t unknown08[0x58];        // 08
    Variation variations[3];             // 60
};
static_assert(sizeof(TESShout::Variation) == 0x18, "TESShout::Variation size");
static_assert(offsetof(TESShout, variations) == 0x60, "TESShout::variations offset");
class Actor
{
public:
    bool Function6abb10();  // callee at 0x6abb10
};
class Character : public Actor
{
public:
    bool Function6d8df0(TESShout* a_shout, std::int32_t a_index, void* a_arg);  // callee at 0x6d8df0
};
class PlayerCharacter : public Character
{
public:
    static PlayerCharacter* singleton;
    void Function756d20(std::int32_t a_action, TESObjectREFR* a_object);  // callee at 0x756d20
    char Function758200(TESShout* a_shout);  // compared: 0x758200
};
struct ShoutAttackEvent
{
    TESShout* shout;  // 00
};
void HandleEntryPoint(std::int32_t a_entryPoint, Actor* a_perkOwner, float* a_value);
TESForm* Function154440(std::int32_t a_index);
std::int32_t Function320140(TESForm* a_form, SpellItem* a_spell);
std::uint32_t Function153890(void* a_value);
void* Function764b90();
void* Function76f240();
void Function76cd50(void* a_source, const void* a_event);
extern std::int32_t g_shoutAttackEventIndex;
