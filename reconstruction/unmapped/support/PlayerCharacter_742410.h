// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PlayerCharacter, PlayerCharacter::InitiateVampireFeedPackage_14069B980: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacterFeedRef, PlayerCharacterFeedActor, PlayerCharacterFeedProcess, PlayerCharacterFeedTable, PlayerCharacterFeedLocation, PlayerCharacterFeedTarget, PlayerCharacterFeedHandleValue, PlayerCharacterFeedTargetHandle, value, PlayerCharacterFeedPackage, PlayerCharacterFeedControl, PlayerCharacterFeedControlTable, PlayerCharacterFeedHandle, PlayerCharacterFeedPrepare, PlayerCharacterFeedNewPackage, PlayerCharacterFeedNotify, g_playerCharacterFeedManager, g_playerCharacterFeedNull, unknown00, unknown08, unknown30, unknown24, unknown48, unknown100, unknown7E4, unknown600, references, process, table, target, flags, action, feedState, playerFlags, setPackage, setActive, setType, setOwner, setHandle, setCount, setLocation, setTarget, setMode, setOnce, clearTracking, update, track, getMode, getSource, setSource, getTime, setTime, getState, setState, cancel: GUESS(low)
#pragma once

class PlayerCharacter;
struct PlayerCharacterFeedActor;
struct PlayerCharacterFeedPackage;

struct PlayerCharacterFeedTable
{
    void* unknown00[0xBF];
    void (*setActive)(PlayerCharacter*, bool);
    void* unknown600[0x1F];
    void (*setPackage)(PlayerCharacterFeedActor*, PlayerCharacterFeedPackage*, bool, bool);
};

struct PlayerCharacterFeedRef
{
    PlayerCharacterFeedTable* table;
    unsigned char unknown08[0x20];
    unsigned references;
};

struct PlayerCharacterFeedProcess
{
    void setOnce(void*, PlayerCharacter*);
    void clearTracking(unsigned);
    void update();
    void track(PlayerCharacter*, const unsigned&);
    unsigned getMode();
    void setMode(unsigned);
    void* getSource();
    void setSource(void*);
    float getTime();
    void setTime(float);
    unsigned getState();
    void setState(unsigned);
};

struct PlayerCharacterFeedActor : PlayerCharacterFeedRef
{
    unsigned char unknown30[0xC8];
    PlayerCharacterFeedProcess* process;
};

struct PlayerCharacterFeedLocation
{
    unsigned char unknown00[0x18];

    PlayerCharacterFeedLocation();
    ~PlayerCharacterFeedLocation();
    void setType(unsigned);
    void setOwner(PlayerCharacter*);
};

struct PlayerCharacterFeedTargetHandle
{
    unsigned value;
};

struct PlayerCharacterFeedTarget
{
    unsigned char unknown00[0x18];

    PlayerCharacterFeedTarget();
    ~PlayerCharacterFeedTarget();
    void setType(unsigned);
    void setHandle(const PlayerCharacterFeedTargetHandle&);
    void setCount(unsigned);
};

struct PlayerCharacterFeedPackage
{
    unsigned char unknown00[0x20];
    unsigned flags;
    unsigned char unknown24[0x1C];
    PlayerCharacterFeedTarget* target;
    unsigned char unknown48[0x90];
    unsigned action;

    void setLocation(const PlayerCharacterFeedLocation&);
    void setTarget(const PlayerCharacterFeedTarget&);
    void setMode(unsigned);
};

struct PlayerCharacterFeedControlTable
{
    void* unknown00[12];
    void (*cancel)(struct PlayerCharacterFeedControl*);
};

struct PlayerCharacterFeedControl
{
    PlayerCharacterFeedControlTable* table;
};

class PlayerCharacter : public PlayerCharacterFeedActor
{
public:
    void InitiateVampireFeedPackage_14069B980(PlayerCharacterFeedActor* victim, PlayerCharacterFeedRef* focus);

    unsigned char unknown100[0x6E0];
    unsigned feedState;
    unsigned char unknown7E4[0x406];
    unsigned char playerFlags;
};

extern unsigned g_playerCharacterFeedNull;
extern void* g_playerCharacterFeedManager;
void PlayerCharacterFeedHandle(unsigned&, PlayerCharacterFeedRef*);
PlayerCharacterFeedControl** PlayerCharacterFeedPrepare(PlayerCharacter*);
PlayerCharacterFeedPackage* PlayerCharacterFeedNewPackage(unsigned);
void PlayerCharacterFeedNotify(void*);

struct PlayerCharacterFeedHandleValue
{
    unsigned value;

    explicit PlayerCharacterFeedHandleValue(PlayerCharacterFeedRef* ref)
    {
        if (ref && !(ref->references & 0x3FF)) {
            value = g_playerCharacterFeedNull;
        } else {
            PlayerCharacterFeedHandle(value, ref);
        }
    }
};
