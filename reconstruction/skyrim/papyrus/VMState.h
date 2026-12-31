// Source exposure: binary-analysis (pinned image listing).
// Code origin: original declarations from the Papyrus native functions.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag, VMState, VMState::Slot01, VMState::LogError, message, stackId, severity: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StaticFunctionTag {
};

class VMState {
public:
    virtual ~VMState();  // 00
    virtual void Slot01();
    virtual void LogError(const char* message, std::uint32_t stackId, std::uint32_t severity);  // 02
};
