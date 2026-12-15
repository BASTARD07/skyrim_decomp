// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TaskQueueInterface: STANDIN EXE_RTTI
// IsTaskPoolRequired, bhkWorldObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::Function551e40, Character::Function675310, Character::unk00, Character::unkCC, Character::stateFlagsC8, Character::flags204, Controller551e40, Controller551e40::flags218, Controller551e40::unk08, Controller551e40::Unk_10, Holder551e40, Holder551e40::unk00, Holder551e40::worldObject, bhkWorldObject::Function1047b20, bhkWorldObject::Function1047ba0, bhkWorldObject::unk00, bhkWorldObject::body, Body551e40, BodyBase551e40, BodyBase551e40::unk00, Collidable551e40, Collidable551e40::unk00, Collidable551e40::filterInfo, TaskQueueInterface::Function668580, g_taskQueue3242650: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Collidable551e40
{
public:
    std::uint8_t  unk00[0x2C];  // 00
    std::uint32_t filterInfo;   // 2C
};
static_assert(offsetof(Collidable551e40, filterInfo) == 44, "Collidable551e40::filterInfo offset");

class BodyBase551e40
{
public:
    std::uint8_t unk00[0x20];  // 00
};

// The part before the collidable is unknown; the conversion to the collidable keeps its own null test.
class Body551e40 : public BodyBase551e40, public Collidable551e40
{
};

class bhkWorldObject
{
public:
    Collidable551e40* Function1047b20();
    void        Function1047ba0();

    std::uint8_t unk00[0x10];  // 00
    Body551e40*  body;         // 10
};

class Holder551e40
{
public:
    std::uint8_t    unk00[0x18];  // 00
    bhkWorldObject* worldObject;  // 18
};

class Controller551e40
{
public:
    virtual void Unk_00();  // slot 00
    virtual void Unk_01();  // slot 01
    virtual void Unk_02();  // slot 02
    virtual void Unk_03();  // slot 03
    virtual void Unk_04();  // slot 04
    virtual void Unk_05();  // slot 05
    virtual void Unk_06();  // slot 06
    virtual void Unk_07();  // slot 07
    virtual void Unk_08();  // slot 08
    virtual void Unk_09();  // slot 09
    virtual void Unk_0A();  // slot 0A
    virtual void Unk_0B();  // slot 0B
    virtual void Unk_0C();  // slot 0C
    virtual void Unk_0D();  // slot 0D
    virtual void Unk_0E();  // slot 0E
    virtual void Unk_0F();  // slot 0F
    virtual Holder551e40* Unk_10();  // slot 10

    std::uint8_t  unk08[0x210];  // 08
    std::uint32_t flags218;      // 218
};
static_assert(offsetof(Controller551e40, flags218) == 536, "Controller551e40::flags218 offset");

class TaskQueueInterface
{
public:
    void Function668580(bhkWorldObject* a_object, std::uint32_t a_filterInfo);
};

class Character
{
public:
    Controller551e40* Function675310();
    void              Function551e40();

    std::uint8_t  unk00[0xC8];   // 00
    std::uint32_t stateFlagsC8;  // C8
    std::uint8_t  unkCC[0x138];  // CC
    std::uint32_t flags204;      // 204
};
static_assert(offsetof(Character, stateFlagsC8) == 200, "Character::stateFlagsC8 offset");
static_assert(offsetof(Character, flags204) == 516, "Character::flags204 offset");

bool IsTaskPoolRequired();

extern TaskQueueInterface* g_taskQueue3242650;
