// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ToggleSky: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::ToggleSky
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Sky, Sky::GetSingleton, Sky::mode, Sky::Mode, Sky::Mode::kNone, Sky::Mode::kInterior, Sky::Mode::kSkyDomeOnly, Sky::Mode::kFull: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); mode at 0x1BC as in the merged unit skyrim_shared/sky/Sky_1c7d00.h, the modes as in reconstruction/generated/crashlogger_pdb/types/Sky__Mode.h
// Sky, TES, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// Sky::SetMode: GUESS(low); takes the new mode; provisional name
// TES::interiorCell: CRASHLOGGER_PDB(59818@2026.10.24); at 0xC0 (reconstruction/generated/crashlogger_pdb/types/TES.h)
// TES::Function1a3f40: GUESS(low); called with the interior cell after the mode is set; provisional name
// TESObjectCELL::cellFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0x40 (RE/T/TESObjectCELL.h)
// TESObjectCELL::kShowSkyBit, TESObjectCELL::kUseSkyLightingBit: GUESS(low); the bit numbers of CommonLibSSE-NG's TESObjectCELL::Flag::kShowSky and kUseSkyLighting
// TestBit16: GUESS(low); a flag-word bit test by bit index, taking the 16-bit word by value (docs/matching-cookbook.md, rule 16)
// g_tes32303b8: GUESS(low); the merged unit bsmain/TES_1a4c20.h uses the same name
// g_format18405f0, g_string17f40fc, g_string17f4100: GUESS(low); the format the console line is printed with and the two states it is given
// Sky::unk000, TES::unk00, TESObjectCELL::unk00, a_mode, a_cell, a_flags, a_bit, cell, mode: GUESS(low)
// ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/conditions/Script.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class Sky
{
public:
    enum class Mode : std::uint32_t
    {
        kNone = 0,
        kInterior = 1,
        kSkyDomeOnly = 2,
        kFull = 3
    };

    static Sky* GetSingleton();           // compared callee: 0x1c7d00
    void        SetMode(Mode a_mode);     // compared callee: 0x411660

    std::uint8_t unk000[0x1BC];  // 000
    Mode         mode;          // 1BC
};
static_assert(offsetof(Sky, mode) == 0x1BC, "Sky::mode offset");

// A flag-word bit test by bit index, taking the 16-bit word by value.
inline bool TestBit16(std::uint16_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectCELL
{
public:
    static constexpr std::uint32_t kShowSkyBit = 7;
    static constexpr std::uint32_t kUseSkyLightingBit = 8;

    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t cellFlags;    // 40
};

class TES
{
public:
    void Function1a3f40(TESObjectCELL* a_interior);  // compared callee: 0x1a3f40

    std::uint8_t   unk00[0xC0];   // 00
    TESObjectCELL* interiorCell;  // C0
};
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");

extern TES*       g_tes32303b8;
extern const char g_format18405f0[];
extern const char g_string17f40fc[];
extern const char g_string17f4100[];

class ConsoleFunctions
{
public:
    static bool ToggleSky(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                       std::uint32_t& a_opcodeOffsetPtr);
};
