// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSConstructibleObject, BGSConstructibleObject::~BGSConstructibleObject, ::requiredItems, ::conditions, ::createdItem, ::benchKeyword, ::data, ::pad52, ::unk54, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESContainer, TESContainer::~TESContainer, TESContainer::ClearDataComponent, ::containerObjects, ::numContainerObjects, TESCondition, TESCondition::~TESCondition, TESCondition::head: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent, TESForm, TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, ContainerObject, TESConditionItem, TESContainer::pad14, TESCondition::ClearAllConditionItems: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                    // 00
    virtual void InitializeDataComponent() {}          // 01
    virtual void ClearDataComponent() {}               // 02
    virtual void CopyComponent(BaseFormComponent*) {}  // 03
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // out of line

    std::uint8_t unk08[0x18];  // 08
};

struct ContainerObject;

class TESContainer : public BaseFormComponent
{
public:
    ~TESContainer() override;          // out of line
    void ClearDataComponent() override;  // 02

    ContainerObject** containerObjects;  // 08
    std::uint32_t numContainerObjects;   // 10
    std::uint32_t pad14;                 // 14
};

struct TESConditionItem;

class TESCondition
{
public:
    ~TESCondition();  // out of line
    void ClearAllConditionItems();

    TESConditionItem* head;  // 00
};

class BGSKeyword;

class BGSConstructibleObject : public TESForm
{
public:
    BGSConstructibleObject();
    // The required items and the conditions are emptied before the members go.
    ~BGSConstructibleObject() override
    {
        requiredItems.ClearDataComponent();
        conditions.ClearAllConditionItems();
    }

    TESContainer requiredItems;  // 20
    TESCondition conditions;     // 38
    TESForm* createdItem;        // 40
    BGSKeyword* benchKeyword;    // 48
    std::uint16_t data;          // 50
    std::uint16_t pad52;         // 52
    std::uint32_t unk54;         // 54
};
static_assert(sizeof(BGSConstructibleObject) == 0x58, "BGSConstructibleObject size");
