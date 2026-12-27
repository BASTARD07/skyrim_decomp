// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Inventory3DManager, LoadedInventoryModel, spModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offset 0x70 observed in this build
// Function93ec80, ModelNode, SmallModelArray, capacity, local, data, heap, localData, size, GetData, Empty, Back: GUESS(low); offsets as the code uses them
// TESForm, formType, FormType, ExtraDataList, TESObjectREFR, tempRef, originalExtra, UpdateItem3D, SetOriginal, SetCount: GUESS(low); stand-in views of engine types
// unk00, itemBase, modelObj, unknown18, unk04, loadedModels, unk150, a_count, a_original, a_model, a_form, a_extra: GUESS(low)
// FormType::MagicEffect, FormType::Spell, FormType::Shout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetExtraCount, a_list: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

enum class FormType : std::uint8_t
{
    MagicEffect = 0x12,
    Spell       = 0x16,
    Shout       = 0x77
};

struct TESForm
{
    std::uint8_t unk00[0x1A];
    FormType     formType;  // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

class ExtraDataList
{
public:
    void SetCount(std::uint16_t a_count);  // 0x160760
    void SetOriginal(bool a_original);     // 0x242020

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(ExtraDataList) == 0x20, "extra data list size");

class TESObjectREFR
{
public:
    void UpdateItem3D(void* a_model, TESForm* a_form, ExtraDataList* a_extra);  // 0x2f6180

    std::uint8_t  unk00[0x70];
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data list sits at 0x70");

// Sets the stack count kept in a list; callers that reach the list through a pointer may have none, and then there is
// nothing to count.
inline void SetExtraCount(ExtraDataList* a_list, std::uint16_t a_count)
{
    if (a_list) {
        a_list->SetCount(a_count);
    }
}

struct ModelNode
{
    std::uint8_t unk00[0x80];
};

struct LoadedInventoryModel
{
    void*         itemBase;   // 00
    void*         modelObj;   // 08
    ModelNode*    spModel;    // 10
    std::uint64_t unknown18;  // 18
};
static_assert(sizeof(LoadedInventoryModel) == 0x20, "loaded model size");
static_assert(offsetof(LoadedInventoryModel, spModel) == 0x10, "loaded model object offset");

struct SmallModelArray
{
    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t unk04;
    union
    {
        LoadedInventoryModel* heap;
        LoadedInventoryModel  localData[7];
    } data;
    std::uint32_t size;

    LoadedInventoryModel* GetData() { return local ? data.localData : data.heap; }
    bool Empty() const { return size == 0; }
    LoadedInventoryModel& Back() { return GetData()[size - 1]; }
};
static_assert(offsetof(SmallModelArray, data) == 0x08, "model storage offset");
static_assert(offsetof(SmallModelArray, size) == 0xE8, "model count offset");

class Inventory3DManager
{
public:
    void Function93ec80(TESForm* a_form, ExtraDataList* a_extra);  // compared: 0x93ec80

    std::uint8_t    unk00[0x38];
    TESObjectREFR*  tempRef;        // 38
    ExtraDataList   originalExtra;  // 40
    SmallModelArray loadedModels;   // 60
    std::uint8_t    unk150[0x10];    // 150
};
static_assert(offsetof(Inventory3DManager, tempRef) == 0x38, "temp ref offset");
static_assert(offsetof(Inventory3DManager, originalExtra) == 0x40, "original extra list offset");
static_assert(offsetof(Inventory3DManager, loadedModels) == 0x60, "loaded models offset");
static_assert(sizeof(Inventory3DManager) == 0x160, "manager size");
