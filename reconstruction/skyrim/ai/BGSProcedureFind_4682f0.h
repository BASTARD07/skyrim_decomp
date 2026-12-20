// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureFind, BGSProcedureFind::Function4682f0, InitExecState, Unk_0C: GUESS(low)
// BGSProcessContext, ExecStateHolder, unknown00, execState, location: GUESS(low); per-unit view, fields read from the listing
// g_219e5c0, Global4682f0: GUESS(low); an addressed global named by its RVA
#pragma once

#include <cstdint>
#include <cstddef>

class IAIWorldLocation;

// The object the context points at; only the byte at 0x20 is read here.
class ContextOwner4682f0
{
public:
    std::uint8_t unk00[0x20];
    std::uint8_t flag20;  // 20
};

class ExecStateHolder
{
public:
    void* unknown00;              // 00
    IAIWorldLocation* location;   // 08
    std::uint8_t unknown10[0x04];
    bool flag14;                  // 14
};

struct BGSProcessContext
{
public:
    ContextOwner4682f0* unknown00;  // 00
    ExecStateHolder* execState;     // 08
};

class Global4682f0
{
public:
    std::uint8_t unk00[0x160];
    std::uint32_t count160;  // 160
};
extern Global4682f0* g_219e5c0;

class BGSProcedureFind
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void InitExecState(BGSProcessContext& a_context);  // 09
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C(BGSProcessContext& a_context);         // 0C
    void Function4682f0(BGSProcessContext& a_context);  // compared: 0x4682f0
};
