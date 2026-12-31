// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// TraceUser: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::Debug::TraceUser
// BSFixedString: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString::_data, BSFixedString::c_str: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::ReleaseEntry, CharT, a_other, ScriptLogger, ScriptLogger::Slot01, ScriptLogger::Log, FormatBuffer, TraceUserImpl, g_traceEnabled20bcbc8, g_traceManager21a36e0, g_fmt199d9a8, vm, stackId, self, userName, message, severity, result, buf, size, fmt, manager: GUESS(low)
// Adapted bodies: none in this file. The string helpers are credited in bsscript/BSFixedString_14b2c00.h.
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bsscript/BSFixedString_14b2c00.h"
#include "ScriptLogger.h"

// Formats a message into the provided fixed-size buffer. It is declared noexcept because the callers'
// unwind tables record no state change at its call.
int FormatBuffer(char* buf, std::size_t size, const char* fmt, ...) noexcept;  // external

// Writes a message to the named user log through the trace manager.
bool TraceUserImpl(void* manager, const BSFixedString<char>& userName, const char* message, std::uint32_t severity);  // external

extern bool       g_traceEnabled20bcbc8;
extern void*      g_traceManager21a36e0;
extern const char g_fmt199d9a8[];

// Logs a script message to a named user log when script logging is enabled.
bool TraceUser(ScriptLogger* vm, std::uint32_t stackId, void* self, const BSFixedString<char>& userName, const BSFixedString<char>& message, std::uint32_t severity);  // compared: 0xa1fb20
