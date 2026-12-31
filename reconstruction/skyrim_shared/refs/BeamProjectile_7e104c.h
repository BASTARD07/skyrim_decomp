// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BeamProjectile, Projectile, BSTEventSink: CRASHLOGGER_PDB(59818@2026.10.24)
// BSProceduralGeomEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "Projectile_7e1e60.h"

#include <cstdint>

class BSProceduralGeomEvent;

class BeamProjectile : public Projectile, public BSTEventSink<BSProceduralGeomEvent> {
public:
    BeamProjectile();
    ~BeamProjectile() override;
};
