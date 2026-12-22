// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, AddChange, formType, OBJ_REFR, data, angle, loadedData, NiPoint3, FormType::ActorCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::ApplyEffectShader: CRASHLOGGER_PDB(59818@2026.10.24); the name the PDB gives this address, kept for binding; the body sets the heading
// Function2e7310, LoadedRefData, flags, kAngleChanged, kChangeMove, kTwoPi17ed6a0, kMinusTwoPi1814590, IsActor, a_angle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};

struct LoadedRefData
{
    static constexpr std::uint16_t kAngleChanged = 1 << 4;

    bool AngleChanged() const { return (flags >> 4) & 1; }

    std::uint8_t  unk00[0x28];  // 00
    std::uint16_t flags;        // 28
};

class TESForm
{
public:
    virtual ~TESForm();                                   // 00
    virtual void Unk_01();                                // 01
    virtual void Unk_02();                                // 02
    virtual void Unk_03();                                // 03
    virtual void Unk_04();                                // 04
    virtual void Unk_05();                                // 05
    virtual void Unk_06();                                // 06
    virtual void Unk_07();                                // 07
    virtual void Unk_08();                                // 08
    virtual void Unk_09();                                // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t pad1B[5];     // 1B
};

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint8_t  kActorCharacter = 0x3E;
    static constexpr std::uint32_t kChangeMove = 1 << 1;

    bool IsActor() const { return (formType == kActorCharacter ? this : nullptr) != nullptr; }

    void Function2e7310();
    void ApplyEffectShader(float a_angle);

    std::uint8_t   unk20[0x20];  // 20
    OBJ_REFR       data;         // 40
    std::uint8_t   unk60[0x08];  // 60
    LoadedRefData* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");

extern const float kTwoPi17ed6a0;
extern const float kMinusTwoPi1814590;
