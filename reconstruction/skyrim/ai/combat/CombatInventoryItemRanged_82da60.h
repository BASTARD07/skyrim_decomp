// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemRanged: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared on CombatInventoryItemRanged because the shared header CombatInventoryItem.h stops at slot 0B; slots checked against the CombatInventoryItemRanged vftable
#pragma once

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

class CombatInventoryItemRanged : public CombatInventoryItem
{
public:
    // CommonLibSSE-NG declares slots 0C to 0E on CombatInventoryItem; the shared header CombatInventoryItem.h
    // stops at 0B, so they are declared here to give CheckBusy its slot.
    virtual float                CalculateScore(CombatController* a_controller);  // 0C
    virtual CombatInventoryItem* Clone();                                         // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);       // 0E
};
