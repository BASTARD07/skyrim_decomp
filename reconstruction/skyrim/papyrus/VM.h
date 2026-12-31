// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original VM declarations from the Papyrus native calls and delayed functors.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VM, VM::TraceStack: GUESS(low) STANDIN; the script machine used by Papyrus native calls
// IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kWarning, Severity::kError: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TraceStack is slot 02
// VM::Slot01, VM::refCount, a_str, a_stackID, a_severity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class Severity : std::uint32_t
{
    kWarning = 1,
    kError = 2
};

class VM
{
public:
    virtual ~VM();  // 00
    virtual void Slot01();  // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02

    long refCount;  // 08
};
static_assert(offsetof(VM, refCount) == 0x08, "VM::refCount offset");
