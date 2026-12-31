// Source exposure: binary-analysis (pinned image listing).
// Code origin: original declarations from the Papyrus native functions.
// SPDX-License-Identifier: CC0-1.0
// ScriptLogger, ScriptLogger::Slot01, ScriptLogger::Log, message, stackId, severity: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class ScriptLogger {
public:
    virtual ~ScriptLogger() = default;  // 00
    virtual void Slot01();
    virtual void Log(const char* message, std::uint32_t stackId, std::uint32_t severity);  // 02
};
