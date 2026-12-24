// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// TESCombatStyle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESCombatStyle: STANDIN GUESS(low)
// TESCombatStyle::InitializeDataFromTemplate, TESCombatStyle::unk00, TESCombatStyle::general, TESCombatStyle::melee, TESCombatStyle::closeRange, TESCombatStyle::longRange, TESCombatStyle::flight, TESCombatStyle::flags, CombatStyleGeneralData, CombatStyleMeleeData, CombatStyleCloseRangeData, CombatStyleLongRangeData, CombatStyleFlightData, GameStateStub, GameStateStub::unk00, GameStateStub::unkBits10, GameStateStub::templateEnabled, GameStateStub::unkBits10High, GameStateStub::unk14, GameStateStub::enabled, GameStateStub::IsTemplateEnabled, GameStateStub::unk120, GameStateStub::templateStyle, GetGameState: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Opaque blocks of style data; only their sizes matter for copying.
struct CombatStyleGeneralData { std::uint8_t unk00[0x28]; };
struct CombatStyleMeleeData { std::uint8_t unk00[0x20]; };
struct CombatStyleCloseRangeData { std::uint8_t unk00[0x10]; };
struct CombatStyleLongRangeData { std::uint8_t unk00[0x04]; };
struct CombatStyleFlightData { std::uint8_t unk00[0x20]; };

class TESCombatStyle
{
public:
    // Copies the style data from the template style held by the game state, when enabled.
    void InitializeDataFromTemplate();

    std::uint8_t unk00[0x20];  // 00
    CombatStyleGeneralData general;  // 20
    CombatStyleMeleeData melee;  // 48
    CombatStyleCloseRangeData closeRange;  // 68
    CombatStyleLongRangeData longRange;  // 78
    CombatStyleFlightData flight;  // 7C
    std::uint32_t flags;  // 9C
};
static_assert(offsetof(TESCombatStyle, general) == 0x20, "general offset");
static_assert(offsetof(TESCombatStyle, flight) == 0x7C, "flight offset");
static_assert(offsetof(TESCombatStyle, flags) == 0x9C, "flags offset");
static_assert(sizeof(TESCombatStyle) == 0xA0, "TESCombatStyle size");

struct GameStateStub
{
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t unkBits10 : 3;  // 10 bits 0-2
    std::uint32_t templateEnabled : 1;  // 10 bit 3
    std::uint32_t unkBits10High : 28;  // 10 bits 4-31
    std::uint8_t unk14[0x118 - 0x14];  // 14
    TESCombatStyle* templateStyle;  // 118
    std::uint8_t unk120[0xBDF - 0x120];  // 120
    std::uint8_t enabled;  // BDF

    // Reads the template-enabled bit of the state word.
    bool IsTemplateEnabled() const { return templateEnabled; }
};
static_assert(offsetof(GameStateStub, unk14) == 0x14, "unk14 offset");
static_assert(offsetof(GameStateStub, templateStyle) == 0x118, "templateStyle offset");
static_assert(offsetof(GameStateStub, enabled) == 0xBDF, "enabled offset");

GameStateStub* GetGameState();
