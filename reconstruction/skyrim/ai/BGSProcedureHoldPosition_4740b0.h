// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureHoldPosition, BGSProcedureHoldPosition::Func12_140412190, GrabArgs, GrabState, Character, SlotInner: GUESS(low)
// BGSProcedureHoldPosition::Func12_140412190: CRASHLOGGER_PDB(59818@2026.10.24)
// Function45c070, Function496600, Function562e80, Function90, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, actor, args, slot, target, unk00, unk08, unk160, unk18: GUESS(low)
#pragma once

#include <cstdint>

void Function496600(struct GrabArgs* args);

class Field160Object
{
public:
    void Function562e80(void* value, void* target);
};

class Character
{
public:
    std::uint8_t unk00[0x160];
    Field160Object* unk160;
};

class GrabStateTarget
{
public:
    virtual ~GrabStateTarget();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual bool Function90();
};

struct GrabState
{
    std::uint8_t unk00[8];
    GrabStateTarget* unk08;
};

struct SlotInner
{
    std::uint8_t unk00[8];
    void* unk08;
};

struct ActorSlot
{
    Character* unk00;
    std::uint8_t unk08[0x10];
    SlotInner* unk18;
};

struct GrabArgs
{
    ActorSlot* slot;
    GrabState* state;
};

class BGSProcedureHoldPosition
{
public:
    void Func12_140412190(GrabArgs* args);
    void Function45c070(GrabArgs* args, bool value, GrabStateTarget** target);
};
