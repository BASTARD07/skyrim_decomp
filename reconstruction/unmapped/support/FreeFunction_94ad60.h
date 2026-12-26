// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function94ad60, MemScope_94ad60, g_memCtx_94ad60_tls_0x768, ActorValOwner_94ad60, SubMgr_94ad60, Player_94ad60, Target_94ad60, Obj_94ad60, g_eventMgr_94ad60, g_eventSrc_94ad60, g_eventDst_94ad60, g_player_94ad60, g_valParam_94ad60, g_modScale_94ad60, CheckEvent_94ad60, DispatchEvent_94ad60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memCtx_94ad60_tls_0x768;

struct MemScope_94ad60
{
    inline explicit MemScope_94ad60(std::uint32_t ctx)
        : saved(g_memCtx_94ad60_tls_0x768)
    {
        g_memCtx_94ad60_tls_0x768 = ctx;
    }

    inline ~MemScope_94ad60()
    {
        g_memCtx_94ad60_tls_0x768 = saved;
    }

    std::uint32_t saved;
};

struct ActorValOwner_94ad60
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void ModActorValue(std::uint32_t av, float delta);
    virtual void RestoreActorValue(std::uint32_t mode, std::uint32_t av, float amount);
};

struct SubMgr_94ad60
{
    void Update(void* arg);

    std::uint64_t unk00;
};

struct Player_94ad60
{
    inline SubMgr_94ad60* GetSubMgr() const
    {
        return subMgr;
    }

    std::uint8_t         unk00[0xB8];
    ActorValOwner_94ad60 avOwner;
    std::uint8_t         unkC0[0x900];
    SubMgr_94ad60*       subMgr;
};
static_assert(offsetof(Player_94ad60, avOwner) == 0xB8, "Player_94ad60::avOwner offset");
static_assert(offsetof(Player_94ad60, subMgr) == 0x9C0, "Player_94ad60::subMgr offset");

struct Target_94ad60
{
    std::uint8_t unk00[0x30];
    std::uint8_t flag30;
};
static_assert(offsetof(Target_94ad60, flag30) == 0x30, "Target_94ad60::flag30 offset");

struct Obj_94ad60
{
    std::uint8_t   unk00[0x10];
    Target_94ad60* target;
    std::uint32_t  actorVal;
};
static_assert(offsetof(Obj_94ad60, target) == 0x10, "Obj_94ad60::target offset");
static_assert(offsetof(Obj_94ad60, actorVal) == 0x18, "Obj_94ad60::actorVal offset");

extern void*          g_eventMgr_94ad60;
extern std::uint8_t*  g_eventSrc_94ad60;
extern void*          g_eventDst_94ad60;
extern Player_94ad60* g_player_94ad60;
extern std::int32_t   g_valParam_94ad60;
extern float          g_modScale_94ad60;

bool CheckEvent_94ad60(void* mgr, void* src);
void DispatchEvent_94ad60(void* dst, void* src, std::uint32_t kind, std::uint32_t extra);

// Applies an actor-value modification to the player under memory context 0x46 when the event check passes and flag is false.
void Function94ad60(Obj_94ad60* obj, bool skip);  // compared: 0x94ad60
