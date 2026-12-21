// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBodyPartData, BGSBodyPart, BGSRagdoll, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBodyPartData::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSBodyPart::Initialize, SetInitialized, ragdollID, kInitializedBit, unknown20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

using FormID = std::uint32_t;

class TESFile;
class BGSBodyPartData;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    TESFile* GetFile(std::int32_t a_idx = -1) const;
    static void AddCompileIndex(FormID& a_id, TESFile* a_file);
    static TESForm* LookupByID(FormID a_id);

    virtual void InitItemImpl();

    std::uint8_t unknown08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    FormID formID;
    std::uint8_t unknown18[0x8];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSRagdoll : public TESForm
{
};

class BGSBodyPart
{
public:
    void Initialize(BGSBodyPartData* a_data);
};

class BGSBodyPartData : public TESForm
{
public:
    void InitItemImpl() override;

    std::uint8_t unknown20[0x30];
    // 50
    BGSBodyPart* parts[6];
    // 80: the ragdoll's file-local form ID until InitItemImpl resolves it, the ragdoll afterwards
    union
    {
        BGSRagdoll* ragdoll;
        FormID ragdollID;
    };
};
static_assert(sizeof(BGSBodyPartData) == 0x88, "BGSBodyPartData size");
static_assert(0x80 == offsetof(BGSBodyPartData, ragdoll), "ragdoll offset");

// Sets or clears the initialized flag of a form.
void SetInitialized(TESForm* a_form, bool a_set);
