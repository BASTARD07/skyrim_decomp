// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard: EXE_RTTI STANDIN
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// BSHandleRefObject7ed910, AnimationEventSink7ed910, AnimationGraphHolder7ed910, TESForm7ed910, BGSHazard7ed910, TESObjectREFR7ed910, TESObjectCELL2d6f80, Handle19adc0, Pointer2f8070: GUESS(low) STANDIN
// unk08, unk1B, unk00, Function2f0c00, Function2f0ef0, unk40, Function2d6f80, a_reference, a_unk2, g_nullHandle219e55c, entry, object, Function300c90, unkA0, ownerHandle, unkB4, unkB8, unkC8, unkD0, unkD4, unkD8: GUESS(low)
// x, y, age, z, lifetime, a_object, a_position, a_cell, hazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formType: GUESS(low); named after the members of TESForm in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// a_cause: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSHandleRefObject7ed910
{
public:
    virtual ~BSHandleRefObject7ed910();  // 00

    std::uint64_t unk08;  // 08
};

class AnimationEventSink7ed910
{
public:
    virtual ~AnimationEventSink7ed910();  // 00
};

class AnimationGraphHolder7ed910
{
public:
    virtual ~AnimationGraphHolder7ed910();  // 00
};

class TESForm7ed910
{
public:
    virtual ~TESForm7ed910();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};

class BGSHazard7ed910
{
public:
    std::uint8_t unk00[0x88];  // 00
    float lifetime;            // 88
};

class TESObjectREFR7ed910 : public TESForm7ed910, public BSHandleRefObject7ed910, public AnimationEventSink7ed910, public AnimationGraphHolder7ed910
{
public:
    TESObjectREFR7ed910();
    ~TESObjectREFR7ed910() override;

    void Function2f0c00(BGSHazard7ed910* a_object);
    void Function2f0ef0(const NiPoint3& a_position);

    std::uint8_t unk40[0x60];  // 40
};

class TESObjectCELL2d6f80
{
public:
    void Function2d6f80(TESObjectREFR7ed910* a_reference, bool a_unk2);
};

extern std::uint32_t g_nullHandle219e55c;

// guess: holds a model that is loaded.
class Handle19adc0
{
public:
    Handle19adc0() :
        entry(nullptr)
    {
    }
    ~Handle19adc0();

    void* entry;  // 00
};

// guess: a counted pointer.
class Pointer2f8070
{
public:
    Pointer2f8070() :
        object(nullptr)
    {
    }
    ~Pointer2f8070();

    void* object;  // 00
};

class Hazard : public TESObjectREFR7ed910
{
public:
    Hazard(BGSHazard7ed910* a_object, TESObjectCELL2d6f80* a_cell, const NiPoint3& a_position, const std::uint32_t* a_cause);
    ~Hazard() override;

    void Function300c90(const std::uint32_t* a_cause);

    Handle19adc0 unkA0;        // A0
    std::uint32_t ownerHandle;  // A8
    float age;                  // AC
    float lifetime;             // B0
    float unkB4;                // B4
    std::uint64_t unkB8;        // B8
    BGSHazard7ed910* hazard;    // C0
    Pointer2f8070 unkC8;         // C8
    std::uint32_t unkD0;        // D0
    bool unkD4;                 // D4
    std::uint64_t unkD8;        // D8
};
