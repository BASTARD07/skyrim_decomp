// Source exposure: mixed (community headers; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); all slots and the full size. The merged skyrim_shared/forms/TESForm.h is not used where a unit needs its own view of the save buffers, the extra data or the magic items that header also declares
// FormType, Enchantment, Spell, Scroll, Furniture, Weapon, Ammo, ActorCharacter, Shout, sourceFiles, formFlags, formID, inGameFormFlags, formType, LookupByID, a_formID, AddChange, a_changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk1B, Slot*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The kinds of forms that are used here.
enum class FormType : std::uint8_t
{
    Enchantment = 21,
    Spell = 22,
    Scroll = 23,
    Furniture = 40,
    Weapon = 41,
    Ammo = 42,
    ActorCharacter = 62,
    Shout = 119
};

// The base of the forms and of their parts.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();  // 00
    virtual void Slot01() = 0;     // 01
    virtual void Slot02() = 0;     // 02
    virtual void Slot03();         // 03
};

// The base of everything the game data describes.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;     // 00
    void Slot01() override;  // 01
    void Slot02() override;  // 02
    void Slot03() override;  // 03

    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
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

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
