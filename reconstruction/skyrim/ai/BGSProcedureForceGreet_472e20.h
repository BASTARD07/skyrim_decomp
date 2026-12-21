// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x472e20 BGSProcedureForceGreet::Function472e20
// Adapted bodies: none
// BGSProcedureForceGreet::Function472e20, BGSProcedureForceGreet::InitExecState, BGSProcedureForceGreet::Unk_01, BGSProcedureForceGreet::Unk_02, BGSProcedureForceGreet::Unk_03, BGSProcedureForceGreet::Unk_04, BGSProcedureForceGreet::Unk_05, BGSProcedureForceGreet::Unk_06, BGSProcedureForceGreet::Unk_07, BGSProcedureForceGreet::Unk_08, Context, Context::inner, Context::holder, Context::Inner, Context::Inner::actor, Holder, Holder::handle, Holder::Function463150, ActorView, ActorView::currentProcess, HandleEntry, g_handleTable: GUESS(low)
// BSHandleRefObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context;

struct BSHandleRefObject
{
    std::uint8_t  unk00[0x8];
    std::uint32_t handleRefCount;  // 0x08
};

struct HandleEntry
{
    std::uint32_t       flags;  // 0x00
    std::uint32_t       unk04;  // 0x04
    BSHandleRefObject*  ptr;    // 0x08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

class ActorView
{
public:
    std::uint8_t unk00[0xf8];
    void*        currentProcess;  // 0xf8
};
static_assert(offsetof(ActorView, currentProcess) == 0xf8, "ActorView::currentProcess offset");

class Holder
{
public:
    void         Function463150(Context* a_context);
    std::uint8_t unk00[0x20];
    std::uint32_t handle;  // 0x20
};
static_assert(offsetof(Holder, handle) == 0x20, "Holder::handle offset");

struct Context
{
    struct Inner
    {
        ActorView* actor;  // 0x00
    };

    Inner*  inner;   // 0x00
    Holder* holder;  // 0x08
};

class BGSProcedureForceGreet
{
public:
    virtual ~BGSProcedureForceGreet();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void InitExecState(Context& a_context);
    virtual void Function472e20(Context* a_context);
};
