// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProjectile, BGSProjectile::~BGSProjectile, BGSProjectile::data, BGSProjectile::muzzleFlashModel, BGSProjectile::soundLevel, BGSProjectile::pad134, TESBoundObject, TESBoundObject::~TESBoundObject, TESFullName, TESFullName::~TESFullName, TESFullName::fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel, TESModel::~TESModel, TESModel::ClearDataComponent, BGSPreloadable, BGSDestructibleObjectForm, BGSDestructibleObjectForm::~BGSDestructibleObjectForm, BSFixedString, BSFixedString::~BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::data, TESBoundObject::unk08, TESModel::unk08, BGSDestructibleObjectForm::unk08: GUESS(low); sizes only
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                    // 00
    virtual void InitializeDataComponent() {}          // 01
    virtual void ClearDataComponent() {}               // 02
    virtual void CopyComponent(BaseFormComponent*) {}  // 03
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();  // out of line

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override {}

    BSFixedString fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;  // out of line

    void ClearDataComponent() override;  // 02

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSPreloadable : public BaseFormComponent
{
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override;  // out of line

    std::uint8_t unk08[0x8];  // 08
};

class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel, public BGSPreloadable, public BGSDestructibleObjectForm
{
public:
    ~BGSProjectile() override;

    std::uint8_t data[0x88];    // 080
    TESModel muzzleFlashModel;  // 108
    std::uint32_t soundLevel;   // 130
    std::uint32_t pad134;       // 134
};
static_assert(sizeof(BGSProjectile) == 0x138, "BGSProjectile size");
