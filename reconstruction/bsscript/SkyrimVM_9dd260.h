// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original declarations with labelled names and interface order.
// Adapted bodies: none in this file. SkyrimVM::SendAndRelayEvent is in bsscript/SkyrimVM.h, credited there.
// SkyrimVM::SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit, the body is in bsscript/SkyrimVM.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// impl, TESMagicEffectApplyEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTEventSource, ProcessEvent, IVirtualMachine, SendEvent, BSFixedString, BSScrapArray, Variable, IFunctionArguments, its call operator, RelayEvent, SendAndRelayEvent, kContinue, ISendEventFilter, TESObjectREFR, formType, target, IObjectHandlePolicy, GetHandleForObject, GetObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// unmodelled ranges, slot placeholders, SkyrimVMEventPrefix, ScriptMemoryScope, scriptMemoryContext_tls_0x768, previous, kScriptEventContext, argument fields, ScriptEventName, ReportMissingEventName: GUESS(low)
// MagicEffectApplyArguments: EXE_RTTI
#pragma once

#include "ScriptEventName.h"
#include "ScriptMemoryScope.h"
#include "SkyrimVM.h"
#include <cstdint>

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1a];
    std::uint8_t formType;  // 01A
};

struct TESMagicEffectApplyEvent
{
    TESObjectREFR* target;  // 000
};

template <class T> class BSScrapArray;

namespace BSScript
{
    class Variable;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(BSScrapArray<Variable>& destination) const = 0;
    };
}

class MagicEffectApplyArguments : public BSScript::IFunctionArguments
{
public:
    MagicEffectApplyArguments(const TESMagicEffectApplyEvent* event, BSScript::IVirtualMachine* vm) :
        event(event), vm(vm)
    {}

    ~MagicEffectApplyArguments() override = default;
    bool operator()(BSScrapArray<BSScript::Variable>& destination) const override;

private:
    const TESMagicEffectApplyEvent* event;  // 008
    BSScript::IVirtualMachine* vm;  // 010
};
