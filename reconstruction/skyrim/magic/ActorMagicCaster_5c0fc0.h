// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ResetNodes, SetAttachRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// actor, castingArtData, castingSource: GUESS(low); offsets read from the listing
// Function5c0a40, Function669050, CollectLitGeometry_1516f50, playerCharacter, taskQueue, field10, GetMagicNode, ClearMagicNode: GUESS(low); callee and member names read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class TaskQueueInterface
{
public:
    void Function669050(void* a_target, std::uint32_t a_value, std::uint8_t a_mode, std::uint8_t a_extra);
};

extern void* playerCharacter;
extern TaskQueueInterface* taskQueue;

void CollectLitGeometry_1516f50(void* a_node);  // callee at 0x1516f50, not compared here

struct RefAttachTechniqueInput
{
    void SetAttachRoot(void* a_root);  // callee at 0x5c3130, not compared here

    void* unk00;         // 00
    void* actor;         // 08
    void* field10;       // 10
    std::uint8_t unk18[0x30];  // 18
};
static_assert(sizeof(RefAttachTechniqueInput) == 0x48, "RefAttachTechniqueInput size");
static_assert(offsetof(RefAttachTechniqueInput, actor) == 0x8, "actor offset");
static_assert(offsetof(RefAttachTechniqueInput, field10) == 0x10, "field10 offset");

class ActorMagicCaster
{
public:
    virtual ~ActorMagicCaster();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void* GetMagicNode();     // slot 14
    virtual void ClearMagicNode();    // slot 15
    void ResetNodes();                // compared: 0x5c0fc0
    void Function5c0a40(std::uint32_t a_arg);  // callee at 0x5c0a40, not compared here

    std::uint8_t unk08[0x60];                          // 08
    RefAttachTechniqueInput castingArtData;            // 68
    void* unkB0;                                       // B0
    void* actor;                                       // B8
    std::uint8_t unkC0[0x34];                          // C0
    std::uint32_t castingSource;                       // F4
    std::uint8_t unkF8[0x8];                           // F8
};
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
static_assert(offsetof(ActorMagicCaster, castingArtData) == 0x68, "castingArtData offset");
static_assert(offsetof(ActorMagicCaster, actor) == 0xB8, "actor offset");
static_assert(offsetof(ActorMagicCaster, castingSource) == 0xF4, "castingSource offset");
