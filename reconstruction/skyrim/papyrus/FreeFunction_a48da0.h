// Source exposure: mixed (CrashLogger PDB names and layouts; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG where labelled; names as labelled below
// SetAnimationVariableInt: CRASHLOGGER_PDB(59818@2026.10.24); papyrus::ObjectReference::SetAnimationVariableInt
// BSFixedString: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::_data, BSFixedString::c_str, IAnimationGraphManagerHolder::NotifyAnimationGraph, IAnimationGraphManagerHolder::GetGraphVariableImpl1, IAnimationGraphManagerHolder::GetGraphVariableImpl2, IAnimationGraphManagerHolder::GetGraphVariableImpl3, IAnimationGraphManagerHolder::SetGraphVariableBool, IAnimationGraphManagerHolder::SetGraphVariableInt, IAnimationGraphManagerHolder::SetGraphVariableFloat, TESObjectREFR::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::ReleaseEntry, CharT, other, TESObjectREFR::animHolder, value, FormatBuffer, LogObjectError, vm, stackId, self, varName, ok, buf, size, fmt, message, severity, g_msg19aba70: GUESS(low)
// Adapted bodies: none
// Origin note: BSFixedString::~BSFixedString resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:58 (MIT); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include "TESObjectREFR_a1f620.h"
#include <cstddef>
#include <cstdint>

// The pooled string handle, under its PDB spelling BSFixedString<char>. The destructor is inline: the
// function releases the entry directly on the normal path, and the cleanup on the exception path goes
// through the destructor's own out-of-line copy.
template <class CharT>
class BSFixedString {
public:
    BSFixedString(const BSFixedString& other);  // external
    ~BSFixedString() { ReleaseEntry(); }

    void         ReleaseEntry() noexcept;  // external
    const CharT* c_str() const { return _data; }

    const CharT* _data;
};
static_assert(sizeof(BSFixedString<char>) == 0x08, "BSFixedString size is 0x08");

// Formats a message into the provided fixed-size buffer. It is declared noexcept because the callers'
// unwind tables record no state change at its call.
int FormatBuffer(char* buf, std::size_t size, const char* fmt, ...) noexcept;  // external

// Logs a script diagnostic associated with a reference object.
void LogObjectError(TESObjectREFR* self, const char* message, void* vm, std::uint32_t stackId, std::uint32_t severity);  // external

extern const char g_msg19aba70[];

// Sets an integer animation variable on the reference, logging an error on failure.
void SetAnimationVariableInt(void* vm, std::uint32_t stackId, TESObjectREFR* self, const BSFixedString<char>& varName, std::int32_t value);  // compared: 0xa48da0
