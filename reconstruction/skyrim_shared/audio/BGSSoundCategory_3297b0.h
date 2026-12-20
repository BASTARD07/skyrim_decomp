// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundCategory::sub_1402CDD10: CRASHLOGGER_PDB(59818@2026.10.24)
// FormId_14, DefaultMenuValue_4E, volumeMult, frequencyMult, attenuation, staticMult, unk48: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSoundCategory, BSISoundCategory, BSISoundCategory::Matches, BSISoundCategory::GetCategoryVolume, BSISoundCategory::SetCategoryVolume: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESFullName, Function329df0, SoundCategoryLookupResult, kDefaultMenuScale, LookupCategory, a_found: GUESS(low) STANDIN; local views for the bases and the lookup result the body touches
#pragma once

#include <cstddef>
#include <cstdint>

class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();
    virtual bool Matches(const void* a_category) const;
    virtual float GetCategoryVolume() const;
    virtual void SetCategoryVolume(float a_value);

    // 08
    std::uint32_t flags;
    std::uint32_t pad3C;
};
static_assert(sizeof(BSISoundCategory) == 0x10, "sound category interface size");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;
    // 14
    std::uint32_t FormId_14;
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class TESFullName
{
public:
    virtual ~TESFullName();

    // 08 (28 in the complete object)
    std::uint64_t text28;
};
static_assert(sizeof(TESFullName) == 0x10, "full name size");

struct SoundCategoryLookupResult
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    // 20
    float volumeMult;
};

bool Function329df0(std::uint32_t a_formId, SoundCategoryLookupResult** a_result);

class BGSSoundCategory : public TESForm, public TESFullName, public BSISoundCategory
{
public:
    void sub_1402CDD10();  // compared: 0x3297b0

    static constexpr float kDefaultMenuScale = 1.5259021893143654e-05f;

    std::uint64_t unk40;  // 40
    // 48
    std::uint16_t unk48;
    std::uint16_t attenuation;
    std::uint16_t staticMult;
    // 4E
    std::uint16_t DefaultMenuValue_4E;
    // 50
    float volumeMult;
    float frequencyMult;
};
static_assert(sizeof(BGSSoundCategory) == 0x58, "BGSSoundCategory size");
static_assert(offsetof(BGSSoundCategory, FormId_14) == 0x14, "form id offset");
static_assert(offsetof(BGSSoundCategory, DefaultMenuValue_4E) == 0x4E, "default menu value offset");
static_assert(offsetof(BGSSoundCategory, volumeMult) == 0x50, "volume offset");
