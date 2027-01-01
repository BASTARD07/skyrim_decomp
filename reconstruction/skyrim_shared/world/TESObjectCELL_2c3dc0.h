// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; symbol names of sibling builds; a sibling source; the pinned image listing).
// Code origin: original declarations; the order of the calls follows the sibling named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEncounterZone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectCELL::CheckShouldReset: SYMBOLS(tesv-2013-map)
// Function28fb20, Function28f980: GUESS(low); placeholder names
// IsSaving, g_saveLoadGame3223e18, g_hoursToRespawnCell207ba08, g_hoursToRespawnCellCleared207ba20, kNeverAttached, kDetachTimeChanges: GUESS(low)
// ReferenceResetter2cf9d0, ExpiredReferenceVisitor, currentTime, neverAttached, cellReset, zone, zoneReset: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_24ebc0.h"
#include "../saveload/BGSSaveLoadGame_617030.h"
#include "Calendar_785fe0.h"
#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"

// A group of cells that are reset together.
class BGSEncounterZone : public TESForm
{
public:
    bool Function28fb20() const;                     // callee at 0x28fb20
    bool Function28f980(TESObjectCELL* a_cell);      // callee at 0x28f980
};

// Whether a game is being written.
inline bool IsSaving(const BGSSaveLoadGame* a_game)
{
    return (a_game->flags340 >> 1) & 1;
}

extern BGSSaveLoadGame* g_saveLoadGame3223e18;             // data at 0x3223e18
extern Setting          g_hoursToRespawnCell207ba08;         // rva: 0x207ba08
extern Setting          g_hoursToRespawnCellCleared207ba20;  // rva: 0x207ba20

// Resets what the references of a cell hold.
class ReferenceResetter2cf9d0
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const;

    std::uint32_t& currentTime;  // 00
};

// noinline: own body at 0x2cf9d0; the image calls it out of line from HandleExpiredReferences
extern template BSContainer::ForEachResult ReferenceEntries::ForEachImpl<ReferenceEntries::Shim<ReferenceResetter2cf9d0>>(
    ReferenceEntries::Shim<ReferenceResetter2cf9d0>& a_visit) const;  // callee at 0x2cf9d0

// Decides what becomes of one reference of a cell that was away.
class ExpiredReferenceVisitor
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const;  // callee at 0x2d2cb0

    bool&              neverAttached;  // 00
    std::uint32_t&     currentTime;    // 08
    bool&              cellReset;      // 10
    BGSEncounterZone*& zone;           // 18
    bool&              zoneReset;      // 20
};

// The detach time of a cell that no one has been in.
constexpr std::uint32_t kNeverAttached = 0xFFFFFFFF;
// The changes of a cell that hold its detach time.
constexpr std::uint32_t kDetachTimeChanges = 0x70000000;

inline bool TESObjectCELL::CheckShouldReset(std::uint32_t a_currentTime, std::uint32_t a_lastSeenTime, bool a_cleared)
{
    bool          result = false;
    std::uint32_t threshold = g_hoursToRespawnCell207ba08.data.u;
    if (a_cleared) {
        threshold = g_hoursToRespawnCellCleared207ba20.data.u;
    }
    if (a_currentTime > a_lastSeenTime && a_currentTime - a_lastSeenTime > threshold) {
        result = true;
    }
    return result;
}
