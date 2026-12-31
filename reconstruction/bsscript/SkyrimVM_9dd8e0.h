// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original declarations with labelled names and interface order.
// Adapted bodies: none in this file. SkyrimVM::SendAndRelayEvent is in bsscript/SkyrimVM.h, credited there.
// SkyrimVM::SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit, the body is in bsscript/SkyrimVM.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// impl, TESObjectREFRTranslationEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTEventSource, ProcessEvent, IVirtualMachine, SendEvent, BSScrapArray, Variable, IFunctionArguments, its call operator, RelayEvent, SendAndRelayEvent, kContinue, ISendEventFilter, TESObjectREFR, formType, IObjectHandlePolicy, GetHandleForObject, GetObjectHandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// unmodelled ranges, slot placeholders, SkyrimVMEventPrefix, subject, result, Result and its values, local event-name identifiers, ScriptEventName, ReportMissingEventName: GUESS(low)
// ZeroFunctionArguments: EXE_RTTI
#pragma once

#include "ScriptEventName.h"
#include "SkyrimVM.h"
#include <cstdint>

class TESObjectREFR
{
public:
    std::uint8_t unk000[0x1a];
    std::uint8_t formType;  // 01A
};

struct TESObjectREFRTranslationEvent
{
    enum class Result : std::uint32_t { kFailed, kComplete, kAlmostComplete };

    TESObjectREFR* subject;  // 000
    Result result;          // 008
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

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(BSScrapArray<Variable>& destination) const override;
    };
}
