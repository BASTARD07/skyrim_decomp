// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Actor, Actor::IsAtPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPoint, ActorPointController, ActorPointProcess, ActorPointGetController, ActorPointState, ActorPointHeight, ActorPointRadius, x, y, z, position, unknown00, unknown60, process, state, flags: GUESS(low)
#pragma once

struct ActorPoint
{
    float x, y, z;
};

struct ActorPointController
{
    unsigned char unknown00[0x1E0];
    unsigned char state[0x38];
    unsigned flags;
};

struct ActorPointProcess;

class Actor
{
public:
    bool IsAtPoint(const ActorPoint& point, float tolerance, bool includeRadius, bool checkHeight) const;

    unsigned char unknown00[0x54];
    ActorPoint position;
    unsigned char unknown60[0x98];
    ActorPointProcess* process;
};

ActorPointController* ActorPointGetController(ActorPointProcess*);
int ActorPointState(const unsigned char*);
float ActorPointHeight(const Actor*);
float ActorPointRadius(ActorPointController*);
