// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BeamProjectile, Projectile, BSTEventSource, BSProceduralGeomEvent, ProcessEvent, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// OnProceduralGeomEvent: GUESS(low)
#pragma once

#include "Projectile_7e1e60.h"

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSTEventSink.h"

class BSProceduralGeomEvent;
class NiAVObject;

template <class T>
class BSTEventSource;

class BeamProjectile :
    public Projectile,
    public BSTEventSink<BSProceduralGeomEvent>
{
public:
    BSEventNotifyControl ProcessEvent(
        const BSProceduralGeomEvent* a_event,
        BSTEventSource<BSProceduralGeomEvent>* a_eventSource) override;

    void OnProceduralGeomEvent(NiAVObject* a_object);
};
