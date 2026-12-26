// Source exposure: mixed (this project's unit for 0x1291880; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// FixedText_12531b0, SessionText_12531b0, TargetText_12531b0, PlatformResult_12531b0, BSBethesdaPlatform_12531b0: GUESS(low) STANDIN
// data, length, capacity, c_str, buffer, static_assert, GetText, a_text, unk00, Format, a_format, Set, a_maxLength, size, kDone, kNotConnected, kNotStarted, g_identifierFormat1acd550, GetSessionId, unk08, started, connected, unk0B, session, offsetof, result, text: GUESS(low)
// g_emptyText1b58020: from the included headers, labelled there
#pragma once

#include "TextJoiner_1542e0.h"

#include <cstddef>
#include <cstdint>

// A text that keeps its characters inside the object. The merged FixedText_1291880 has the members.
struct FixedText_12531b0
{
    FixedText_12531b0() :
        data(nullptr),
        length(0),
        capacity(0)
    {
    }

    ~FixedText_12531b0()
    {
        data = nullptr;
        length = 0;
        capacity = 0;
    }

    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char          buffer[0x28];  // 00
    char*         data;          // 28
    std::uint16_t length;        // 30
    std::uint16_t capacity;      // 32
};
static_assert(sizeof(FixedText_12531b0) == 0x38, "FixedText_12531b0 size");

// guess: keeps the identifier of the session.
class SessionText_12531b0
{
public:
    void GetText(FixedText_12531b0& a_text);  // callee at 0x12915e0

    std::uint64_t unk00;  // 00
};

// A text of the game.
struct TargetText_12531b0
{
    std::int32_t Format(const char* a_format, ...);                 // callee at 0x127190
    void         Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};

// guess: how a question to the platform ended.
enum class PlatformResult_12531b0
{
    kDone = 0,
    kNotConnected = 3,
    kNotStarted = 4
};

extern const char g_identifierFormat1acd550[];  // data at 0x1acd550

// The platform with the members that this function reads. A partial view.
class BSBethesdaPlatform_12531b0
{
public:
    virtual ~BSBethesdaPlatform_12531b0();  // 00

    PlatformResult_12531b0 GetSessionId(TargetText_12531b0& a_text);  // compared: 0x12531b0

    std::uint8_t        unk08;  // 08
    bool                started;    // 09; guess
    bool                connected;  // 0A; guess
    std::uint8_t        unk0B[77];  // 0B
    SessionText_12531b0 session;    // 58
};
static_assert(offsetof(BSBethesdaPlatform_12531b0, session) == 0x58, "session offset");
