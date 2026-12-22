// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSScene, BGSScene::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSceneBuffer, Read, BGSSceneAction, Reserved1, Reserved2, Reserved3, Reserved4, Reserved5, Reserved6, Type, Reserved8, ~BGSSceneAction, ~BGSScenePhase, Load, BGSScenePhase, storage, BGSSceneLoadBase, BGSSceneCreateAction, g_BGSSceneSerial, prefix, phases, phaseData, phaseCount, middle, actions, actionData, actionCount, stateData, running, paused, stopping, started, finished, flags, activePhase: GUESS(low)
#pragma once

#include <cstdint>

class BGSScene;

struct BGSSceneBuffer
{
    void Read(void* value, unsigned size, unsigned width);
};

struct BGSSceneAction
{
    virtual ~BGSSceneAction();
    virtual void Reserved1();
    virtual void Reserved2();
    virtual void Reserved3();
    virtual void Reserved4();
    virtual void Reserved5();
    virtual void Reserved6();
    virtual unsigned Type();
    virtual void Reserved8();
    virtual void Load(BGSScene* scene, BGSSceneBuffer* buffer);
};

struct BGSScenePhase
{
    BGSScenePhase();
    ~BGSScenePhase();
    void Load(BGSSceneBuffer* buffer);
    std::uint64_t storage[3];
};

extern void BGSSceneLoadBase(BGSScene* scene, BGSSceneBuffer* buffer);
extern BGSSceneAction* BGSSceneCreateAction(unsigned type);
extern unsigned g_BGSSceneSerial;

class BGSScene
{
public:
    void LoadGame(BGSSceneBuffer* buffer);

    std::uint8_t prefix[0x20];
    BGSScenePhase** phases;
    std::uint64_t phaseData;
    unsigned phaseCount;
    std::uint8_t middle[0x4c];
    BGSSceneAction** actions;
    std::uint64_t actionData;
    unsigned actionCount;
    std::uint8_t stateData[0x1c];
    std::uint8_t running;
    std::uint8_t paused;
    std::uint8_t stopping;
    std::uint8_t started;
    std::uint8_t finished;
    std::uint8_t flags[4];
    int activePhase;
};
