// CI hash: 0x3220d0 ??0BGSMaterialType@@QEAA@XZ
// CI hash: 0x322130 ??1BGSMaterialType@@UEAA@XZ
// CI hash: 0x3225d0 ?InitItemImpl@BGSMaterialType@@UEAAXXZ
// CI hash: 0x3226f0 ?GetMaterialType@BGSMaterialType@@SAPEAV1@I@Z
// CI hash: 0x322b60 ??_GBGSMaterialType@@UEAAPEAXI@Z
// Source exposure: mixed (community headers and the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3220d0 BGSMaterialType::BGSMaterialType
// 0x322130 BGSMaterialType::~BGSMaterialType
// 0x3225d0 BGSMaterialType::InitItemImpl
// 0x3226f0 BGSMaterialType::GetMaterialType
// 0x322b60 BGSMaterialType::~BGSMaterialType
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "BGSMaterialType_3220d0.h"

// Initializes material type fields to defaults and sets the form type tag.
BGSMaterialType::BGSMaterialType()
    : parentType(nullptr)
    , materialName()
    , materialID(0)
    , materialColor(defaultMaterialColor)
    , buoyancy(1.0f)
    , flags(0)
    , havokImpactDataSet(nullptr)
{
    formType = 0x63;
}

// Removes this material type from the global lookup table and clears base form data.
BGSMaterialType::~BGSMaterialType()
{
    materialTypeTable.Erase(materialID);
    TESForm::ClearData();
}

// Resolves form-ID references to parent material and impact data set and registers the material ID.
void BGSMaterialType::InitItemImpl()
{
    AutoMemContext memCtx(0x65);
    if (!TestBit(formFlags, 3)) {
        if (parentType != nullptr) {
            std::uint32_t formId = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(parentType));
            AddCompileIndex(formId, GetFile(-1));
            TESForm* found = LookupByID(formId);
            if (found != nullptr && found->formType == 0x63) {
                parentType = static_cast<BGSMaterialType*>(found);
            } else {
                parentType = nullptr;
            }
        }
        if (havokImpactDataSet != nullptr) {
            std::uint32_t formId = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(havokImpactDataSet));
            AddCompileIndex(formId, GetFile(-1));
            TESForm* found = LookupByID(formId);
            if (found != nullptr && found->formType == 0x65) {
                havokImpactDataSet = reinterpret_cast<BGSImpactDataSet*>(found);
            } else {
                havokImpactDataSet = nullptr;
            }
        }
        BGSMaterialType* self = this;
        std::uint32_t key = materialID;
        materialTypeTable.SetAt(key, self);
        SetInitialized(true);
    }
}

// Looks up a registered material type by its CRC32 material ID.
BGSMaterialType* BGSMaterialType::GetMaterialType(std::uint32_t a_materialID)
{
    BGSMaterialType* result = nullptr;
    materialTypeTable.Find(a_materialID, result);
    return result;
}
