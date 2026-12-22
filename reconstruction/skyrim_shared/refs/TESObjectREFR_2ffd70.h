// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formFlags, formType, TESBoundObject, TESObjectREFR, loadedData, LOADED_REF_DATA, ExtraDataList, extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2ffd70, LoadedData2ffd70, cachedValue, linked, amount, GetValue16c300, IsNearZero2ffd70, gSpecialBase2ffd70, gNearZeroValue2ffd70, objectReference, the form type values, kFlag13, HasFlag13: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint32_t formID;      // 14
    std::uint16_t unk18;       // 18
    std::uint8_t  formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t    unk20[0x70];  // 20
    TESBoundObject* linked;       // 90
    std::uint8_t    unk98[0x4C];  // 98
    std::uint32_t   amount;       // E4
};
static_assert(offsetof(TESBoundObject, amount) == 0xE4, "amount offset");

struct LoadedData2ffd70
{
    std::uint8_t unk00[0x24];  // 00
    float        cachedValue;  // 24
};

class ExtraDataList
{
public:
    float GetValue16c300() const;

    std::uint8_t unk00[0x18];  // 00
};

extern TESBoundObject* gSpecialBase2ffd70;     // data at 0x31df280
extern const int       gNearZeroValue2ffd70;   // data at 0x20a8588

inline bool IsNearZero2ffd70(float a_value)
{
    if (a_value > 0.0f) {
        return a_value < 0.001f;
    }
    return a_value > -0.001f;
}

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kFlag13 = 1u << 13;
    static constexpr std::uint8_t  kTypeA = 0x1F;
    static constexpr std::uint8_t  kTypeB = 0x22;
    static constexpr std::uint8_t  kTypeC = 0x32;

    bool HasFlag13() const { return (formFlags >> 13) & 1; }

    float Function2ffd70();

    std::uint8_t      unk20[0x20];      // 20
    TESBoundObject*   objectReference;  // 40
    std::uint8_t      unk48[0x20];      // 48
    LoadedData2ffd70* loadedData;       // 68
    ExtraDataList     extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "objectReference offset");
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
