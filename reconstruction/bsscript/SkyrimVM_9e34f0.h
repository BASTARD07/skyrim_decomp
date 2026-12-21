// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM, impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::SendAndRelayEvent, SkyrimVM::RelayEvent, IVirtualMachine, SendEvent, VMHandle, BSFixedString, IFunctionArguments, ISendEventFilter, matchesFilter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

using VMHandle = std::uint64_t;
class BSFixedString;
class IFunctionArguments;

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot1a() = 0;
    virtual void Slot1b() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot1d() = 0;
    virtual void Slot1e() = 0;
    virtual void Slot1f() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void SendEvent(VMHandle handle, const BSFixedString& event, IFunctionArguments* arguments) = 0;
};

class ISendEventFilter
{
public:
    virtual bool matchesFilter(VMHandle handle) = 0;
};

class SkyrimVM
{
public:
    void SendAndRelayEvent(VMHandle handle, const BSFixedString& event,
        IFunctionArguments* arguments, ISendEventFilter* filter);
    void RelayEvent(VMHandle handle, const BSFixedString& event,
        IFunctionArguments* arguments, ISendEventFilter* filter);

    std::uint8_t reserved000[0x210];
    IVirtualMachine* impl; // 210
};
