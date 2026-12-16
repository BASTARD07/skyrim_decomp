// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemTorch: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on CombatInventoryItemTorch because the shared header CombatInventoryItem.h stops at slot 0B; slots checked against the CombatInventoryItemTorch vftable
// CombatInventoryItemTorch::kScoreScale: GUESS(low)
#pragma once

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

class CombatInventoryItemTorch : public CombatInventoryItem
{
public:
    // Scales a percentage-like value, such as an actor value or a rating stored times 100, to a fraction.
    static constexpr float kScoreScale = 0.01f;

    // CommonLibSSE-NG declares slots 0C to 0E on CombatInventoryItem; the shared header CombatInventoryItem.h
    // stops at 0B, so they are declared here to give CheckBusy its slot.
    virtual float                CalculateScore(CombatController* a_controller);  // 0C
    virtual CombatInventoryItem* Clone();                                         // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);       // 0E
};
