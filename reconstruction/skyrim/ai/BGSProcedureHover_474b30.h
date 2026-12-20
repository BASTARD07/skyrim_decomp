// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// BGSProcedureHover, Process: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureHover: GUESS(low)
// Slot09: GUESS(low)
// Arg474b30, innerA, innerB, field08: GUESS(low) STANDIN
// InnerA474b30, charObj: GUESS(low) STANDIN
// CharObj474b30, fieldF8, Method474b30: GUESS(low) STANDIN
// Obj474b30, Slot18: GUESS(low) STANDIN
// Callee14751f0, Callee2474d60, Callee3496600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CharObj474b30
{
public:
    std::uint8_t unk00[0xF8];
    void* fieldF8;  // F8
    std::int32_t Method474b30();
};

class Obj474b30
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
    virtual bool Slot18();  // 18
};

struct InnerA474b30
{
    CharObj474b30* charObj;  // 00
};

struct InnerB474b30
{
    std::uint64_t unk00;  // 00
    Obj474b30* field08;   // 08
};

struct Arg474b30
{
    InnerA474b30* innerA;  // 00
    InnerB474b30* innerB;  // 08
};

void Callee14751f0(void* a_this, Arg474b30* a_arg);
void Callee2474d60(void* a_this, Arg474b30* a_arg);
void Callee3496600(Arg474b30* a_arg);

class BGSProcedureHover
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
    virtual void Slot09(Arg474b30* a_arg);  // 09

    void Process(Arg474b30* a_arg);
};
static_assert(offsetof(InnerB474b30, field08) == 0x08, "field08 offset");
static_assert(offsetof(CharObj474b30, fieldF8) == 0xF8, "fieldF8 offset");
