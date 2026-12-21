// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureGuard, BGSProcedureGuard::Func12_1404113C0: GUESS(low)
// BGSProcedureGuard::V9: GUESS(low); this class slot 9 reached from the listing
// ProcedureArg2, ProcedureArg2::head, ProcedureArg2::field8, ProcedureArg2Head, ProcedureArg2Head::field34: GUESS(low); the argument object read from the listing
// ProcedureArgMid, ProcedureArgMid::field8: GUESS(low); the intermediate object at argument offset 8
// ProcedureArgLeaf, ProcedureArgLeaf::V18: GUESS(low); the leaf object whose slot 18 is called
// GuardGlobal_323042c: GUESS(low); the zero-tested global gate, named by address
// GuardFunc473620: GUESS(low); the direct callee at the end of the body, named by address
// BGSProcedureGuard::Func12_1404113C0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class ProcedureArg2;

extern std::uint32_t GuardGlobal_323042c;
void GuardFunc473620(void* a_this, ProcedureArg2* a_arg);

struct ProcedureArg2Head
{
    char pad00[0x34];
    std::uint32_t field34;  // 34
};

class ProcedureArgLeaf
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual void unk0A();
    virtual void unk0B();
    virtual void unk0C();
    virtual void unk0D();
    virtual void unk0E();
    virtual void unk0F();
    virtual void unk10();
    virtual void unk11();
    virtual bool V18();  // 12 hex = slot 18 decimal
};

class ProcedureArgMid
{
public:
    char pad00[0x8];
    ProcedureArgLeaf* field8;  // 08
};

class ProcedureArg2
{
public:
    ProcedureArg2Head* head;     // 00
    ProcedureArgMid* field8;     // 08
};

class BGSProcedureGuard
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void V9(ProcedureArg2* a_arg);  // 09

    void Func12_1404113C0(ProcedureArg2* a_arg);  // compared: 0x473390
};
