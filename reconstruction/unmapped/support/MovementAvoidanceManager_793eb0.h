// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidanceManager, MovementAvoidanceManager::sub_1406EC020: CRASHLOGGER_PDB(59818@2026.10.24)
// AvoidancePair_793eb0, ActorState_793eb0, Actor_793eb0, g_disabledPair_793eb0, g_fallbackPair_793eb0, g_minThreshold_793eb0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct AvoidancePair_793eb0
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};
static_assert(sizeof(AvoidancePair_793eb0) == 0x08, "AvoidancePair_793eb0 size");

extern const AvoidancePair_793eb0 g_disabledPair_793eb0;  // 0x3350b50
extern const AvoidancePair_793eb0 g_fallbackPair_793eb0;  // 0x20d45d8
extern const float                g_minThreshold_793eb0;  // 0x1b5be6c

class ActorState_793eb0
{
public:
    virtual ~ActorState_793eb0();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual bool IsActive();  // 70
};

class Actor_793eb0
{
public:
    virtual ~Actor_793eb0();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38();
    virtual void VFunc39();
    virtual void VFunc3A();
    virtual void VFunc3B();
    virtual void VFunc3C();
    virtual void VFunc3D();
    virtual void VFunc3E();
    virtual void VFunc3F();
    virtual void VFunc40();
    virtual void VFunc41();
    virtual void VFunc42();
    virtual void VFunc43();
    virtual void VFunc44();
    virtual void VFunc45();
    virtual void VFunc46();
    virtual void VFunc47();
    virtual void VFunc48();
    virtual void VFunc49();
    virtual void VFunc4A();
    virtual void VFunc4B();
    virtual void VFunc4C();
    virtual void VFunc4D();
    virtual void VFunc4E();
    virtual void VFunc4F();
    virtual void VFunc50();
    virtual void VFunc51();
    virtual void VFunc52();
    virtual void VFunc53();
    virtual void VFunc54();
    virtual void VFunc55();
    virtual void VFunc56();
    virtual void VFunc57();
    virtual void VFunc58();
    virtual void VFunc59();
    virtual void VFunc5A();
    virtual void VFunc5B();
    virtual void VFunc5C();
    virtual void VFunc5D();
    virtual void VFunc5E();
    virtual void VFunc5F();
    virtual void VFunc60();
    virtual void VFunc61();
    virtual void VFunc62();
    virtual void VFunc63();
    virtual void VFunc64();
    virtual void VFunc65();
    virtual void VFunc66();
    virtual void VFunc67();
    virtual void VFunc68();
    virtual void VFunc69();
    virtual void VFunc6A();
    virtual void VFunc6B();
    virtual void VFunc6C();
    virtual void VFunc6D();
    virtual void VFunc6E();
    virtual void VFunc6F();
    virtual void VFunc70();
    virtual void VFunc71();
    virtual void VFunc72();
    virtual void VFunc73();
    virtual void VFunc74();
    virtual void VFunc75();
    virtual void VFunc76();
    virtual void VFunc77();
    virtual void VFunc78();
    virtual void VFunc79();
    virtual void VFunc7A();
    virtual void VFunc7B();
    virtual void VFunc7C();
    virtual void VFunc7D();
    virtual void VFunc7E();
    virtual void VFunc7F();
    virtual void VFunc80();
    virtual void VFunc81();
    virtual void VFunc82();
    virtual void VFunc83();
    virtual void VFunc84();
    virtual void VFunc85();
    virtual void VFunc86();
    virtual void VFunc87();
    virtual void VFunc88();
    virtual void VFunc89();
    virtual void VFunc8A();
    virtual void VFunc8B();
    virtual void VFunc8C();
    virtual void VFunc8D();
    virtual void VFunc8E();
    virtual void VFunc8F();
    virtual void VFunc90();
    virtual void VFunc91();
    virtual void VFunc92();
    virtual void VFunc93();
    virtual void VFunc94();
    virtual void VFunc95();
    virtual void VFunc96();
    virtual void VFunc97();
    virtual void VFunc98();
    virtual bool IsDisabled(bool a_flag);  // 4C8

    ActorState_793eb0** GetStateSlot();  // 0x6a51b0
};

class MovementAvoidanceManager
{
public:
    void sub_1406EC020(Actor_793eb0* a_actor, std::uint32_t a_id, float a_value, float a_threshold, AvoidancePair_793eb0* a_out);  // compared: 0x793eb0
};
