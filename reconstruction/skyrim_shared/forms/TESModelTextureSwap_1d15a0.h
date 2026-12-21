// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESModelTextureSwap, TESModelTextureSwap::sub_1401814E0, TESModelTextureSwap::~TESModelTextureSwap, TESModelTextureSwap::InitializeDataComponent, TESModelTextureSwap::ClearDataComponent, TESModelTextureSwap::CopyComponent, TESModelTextureSwap::GetAsModelTextureSwap, TESModel::~TESModel, TESModel::InitializeDataComponent, TESModel::ClearDataComponent, TESModel::CopyComponent, TESModel::GetModel, TESModel::SetModel, TESModel::GetAsModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::sub_1401814E0: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, unknown28: GUESS(low)
// SwapRequest1d15a0, packedWord, Function1d1510, ApplyTextureSwapFc8e80: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

class TESModelTextureSwap;

class TESModel : public BaseFormComponent
{
public:
    virtual ~TESModel() ;  // 00
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) ;  // 03
    virtual const char* GetModel() const;  // 04
    virtual void SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();  // 06
    std::uint8_t unknown08[0x20];  // 08
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

struct SwapRequest1d15a0
{
    std::uint8_t head00[0x10];
    std::int64_t packedWord;
};
static_assert(offsetof(SwapRequest1d15a0, packedWord) == 0x10, "packed word offset");

// ApplyTextureSwapFc8e80: GUESS(low); tail callee taking the model string and the extracted level
void ApplyTextureSwapFc8e80(const char* a_model, void* a_first, void* a_second, std::uint32_t a_level);

class TESModelTextureSwap : public TESModel
{
public:
    virtual ~TESModelTextureSwap() ;  // 00
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) ;  // 03
    virtual TESModelTextureSwap* GetAsModelTextureSwap() ;  // 06
    void Function1d1510(SwapRequest1d15a0* a_request);
    void sub_1401814E0(void* a_first, SwapRequest1d15a0* a_request, void* a_second);  // compared: 0x1d15a0

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");
