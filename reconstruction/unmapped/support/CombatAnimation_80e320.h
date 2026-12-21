// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// CombatAnimation, CombatAnimation::GetTranslation: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, AnimTrack, CombatActor, ActionHandle, ActionPayload, TESActionData, BGSActionData, AnimArray, LoadAnimation, GetScale, x, y, z, actor, animTrack, loadState, sub0, sub1, unk00, unk08, unk10, unk18, unk20, unk28, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

struct AnimArray
{
    AnimArray();  // external: 0xce0970

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(AnimArray) == 0x08, "AnimArray size");

struct AnimTrack
{
    AnimTrack() : unk00(0), unk08(0), unk10(0) {}

    bool GetTranslation(NiPoint3& a_out);  // external: 0x5485a0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    AnimArray     unk18;  // 18
};
static_assert(sizeof(AnimTrack) == 0x20, "AnimTrack size");

struct ActionHandle
{
    ActionHandle();   // external: 0x1f3330
    ~ActionHandle();  // external: 0x1c69f0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ActionHandle) == 0x08, "ActionHandle size");

struct ActionPayload
{
    ActionPayload() : unk10(0), unk18(0), unk20(0), unk28(0) {}

    ActionHandle  sub0;   // 00
    ActionHandle  sub1;   // 08
    std::uint32_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(ActionPayload) == 0x30, "ActionPayload size");

class CombatActor
{
public:
    bool  LoadAnimation(ActionPayload* a_payload, AnimTrack* a_track);  // external: 0x5477a0
    float GetScale();                                                    // external: 0x2e6f30
};

class TESActionData
{
public:
    TESActionData(std::uint32_t a_type, CombatActor* a_actor, void* a_arg2, void* a_arg3);  // external: 0x1f3a20
    ~TESActionData();                                                                        // external: 0x1f3900

    virtual void VSlot00();  // 00

    CombatActor*  actor;       // 08
    std::uint64_t unk10[3];    // 10
};
static_assert(offsetof(TESActionData, actor) == 0x08, "TESActionData::actor offset");
static_assert(sizeof(TESActionData) == 0x28, "TESActionData size");

class BGSActionData :
    public TESActionData,
    public ActionPayload
{
public:
    BGSActionData(std::uint32_t a_type, CombatActor* a_actor, void* a_arg2, void* a_arg3)
        : TESActionData(a_type, a_actor, a_arg2, a_arg3), unk58(0)
    {
    }
    ~BGSActionData();  // external: 0x2402e0

    std::uint32_t unk58;  // 58
};
static_assert(offsetof(BGSActionData, unk58) == 0x58, "BGSActionData::unk58 offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

// Combat animation action state storing loaded animation track data and translation queries.
class CombatAnimation : public BGSActionData
{
public:
    void VSlot00() override;  // 00

    bool GetTranslation(NiPoint3& a_out);  // compared: 0x80e320

    AnimTrack    animTrack;  // 60
    std::int32_t loadState;  // 80
};
static_assert(offsetof(CombatAnimation, animTrack) == 0x60, "CombatAnimation::animTrack offset");
static_assert(offsetof(CombatAnimation, loadState) == 0x80, "CombatAnimation::loadState offset");
static_assert(sizeof(CombatAnimation) == 0x88, "CombatAnimation size");
