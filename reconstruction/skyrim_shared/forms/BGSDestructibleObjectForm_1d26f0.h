// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only class names, base chain,
// slot order and sizes are claimed.
// BGSDestructibleObjectForm, BGSDestructibleObjectForm::~BGSDestructibleObjectForm, BGSDestructibleObjectForm::InitializeDataComponent, BGSDestructibleObjectForm::ClearDataComponent, BGSDestructibleObjectForm::CopyComponent, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DestructibleObjectData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only a destroy helper is called
// DestructibleObjectData::Destroy: GUESS(low); the target calls one helper with the data and 1
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}  // 00
    virtual void InitializeDataComponent();  // 01
    virtual void ClearDataComponent();  // 02
    virtual void CopyComponent();  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

struct DestructibleObjectData
{
    // noexcept: non-throwing operation matching the target signature
    void Destroy(std::uint32_t a_flags) noexcept;
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(DestructibleObjectData) == 0x20, "DestructibleObjectData size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    ~BGSDestructibleObjectForm() override  // 00
    {
        if (data) {
            data->Destroy(1);
        }
        data = nullptr;
    }
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent() override;  // 03
    void Function1d26f0();

    DestructibleObjectData* data;  // 08
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");
