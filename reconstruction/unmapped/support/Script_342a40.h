// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Script::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// Script, TESForm_342a40, ScriptHeader_342a40, ScriptTail_342a40, g_tlsScriptFlag_342a40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern __declspec(thread) std::uint8_t g_tlsScriptFlag_342a40;

class TESForm_342a40
{
public:
    TESForm_342a40();
    virtual ~TESForm_342a40() = default;

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm_342a40, formType) == 0x1A, "TESForm_342a40::formType offset");
static_assert(sizeof(TESForm_342a40) == 0x20, "TESForm_342a40 size");

struct ScriptHeader_342a40
{
    std::uint64_t field00;     // 00
    std::uint64_t field08;     // 08
    std::uint32_t field10;     // 10
};
static_assert(sizeof(ScriptHeader_342a40) == 0x18, "ScriptHeader_342a40 size");

struct ScriptTail_342a40
{
    ScriptTail_342a40()
        : field00(0)
        , field08(0)
        , field10(0)
        , field18(0)
    {
    }

    std::uint64_t field00;     // 00
    std::uint64_t field08;     // 08
    std::uint64_t field10;     // 10
    std::uint64_t field18;     // 18
};
static_assert(sizeof(ScriptTail_342a40) == 0x20, "ScriptTail_342a40 size");

class Script : public TESForm_342a40
{
public:
    Script();  // compared: 0x342a40

    ScriptHeader_342a40 header; // 20
    std::uint64_t field38;      // 38
    std::uint64_t field40;      // 40
    std::uint64_t field48;      // 48
    std::uint32_t field50;      // 50
    std::uint8_t unk54[0x04];   // 54
    std::uint64_t field58;      // 58
    ScriptTail_342a40 tail60;   // 60
};
static_assert(offsetof(Script, header) == 0x20, "Script::header offset");
static_assert(offsetof(Script, field38) == 0x38, "Script::field38 offset");
static_assert(offsetof(Script, field48) == 0x48, "Script::field48 offset");
static_assert(offsetof(Script, tail60) == 0x60, "Script::tail60 offset");
