// Source exposure: mixed (pinned image listing, CrashLogger names and community declarations).
// Code origin: original declarations with labelled names and interface order.
// Adapted bodies: none in this file. SkyrimVM::SendAndRelayEvent is in bsscript/SkyrimVM.h, credited there.
// SkyrimVM::SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit, the body is in bsscript/SkyrimVM.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// impl, TESFurnitureEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer, BSTEventSource, ProcessEvent, IVirtualMachine, SendEvent, BSFixedString, BSScrapArray, Variable, IFunctionArguments, its call operator, RelayEvent, SendAndRelayEvent, kContinue, ISendEventFilter, TESObjectREFR, formType, actor, targetFurniture, type, FurnitureEventType and its values, IObjectHandlePolicy, GetHandleForObject, GetObjectHandlePolicy, IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// ScriptMemoryScope, local event-name identifiers, argument fields, HeldReference, handleRefObject, ScriptEventName, ReportMissingEventName, HeldReference copy local: GUESS(low)
// SingleObjectRefrHandleArgument: EXE_RTTI
#pragma once

#include "ScriptEventName.h"
#include "TESObjectREFR_9dbf40.h"
#include "ZeroFunctionArguments.h"
#include "ScriptMemoryScope.h"
#include "SkyrimVM.h"
#include <cstdint>

class HeldReference
{
public:
    HeldReference(const HeldReference& other) : object(other.object)
    {
        auto* incoming = other.object;
        if (incoming) {
            incoming->handleRefObject.IncRefCount();
        }
        object = incoming;
    }

    ~HeldReference()
    {
        if (object) {
            object->handleRefObject.DecRefCount();
        }
    }

    TESObjectREFR* get() const noexcept { return object; }
    TESObjectREFR* operator->() const noexcept { return object; }
    HeldReference& operator=(const HeldReference&) = delete;

private:
    TESObjectREFR* object;  // 000
};

struct TESFurnitureEvent
{
    enum class FurnitureEventType : std::uint32_t { kEnter, kExit };

    HeldReference actor;            // 000
    HeldReference targetFurniture;  // 008
    FurnitureEventType type;        // 010
};

class SingleObjectRefrHandleArgument : public BSScript::IFunctionArguments
{
public:
    SingleObjectRefrHandleArgument(const HeldReference& reference, BSScript::IVirtualMachine* vm) :
        reference(reference), vm(vm)
    {}

    bool operator()(BSScrapArray<BSScript::Variable>& destination) const override;

private:
    HeldReference reference;  // 008
    BSScript::IVirtualMachine* vm;  // 010
};
