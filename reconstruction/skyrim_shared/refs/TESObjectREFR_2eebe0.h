// Source exposure: mixed (community declarations; CrashLogger PDB size; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, TESForm::formType, TESBoundObject, TESNPC, TESNPC::race, TESNPC::IsFemale, TESRace, TESRace::skeletonModels, TESModel, TESModel::model, BSFixedString, ExtraDataList, TESObjectREFR::extraList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::HasValue: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::objectReference: STANDIN GUESS(low)
// TESObjectREFR size and the function boundary: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function2eebe0, TESObjectREFR::GetModelBase300440, ExtraDataList::GetModel16fbd0, ModelSource2eebe0, ModelSource2eebe0::Find1df590, ModelSource2eebe0::GetModel1df8d0, kNPC, formPad, formPad2, refPad, refPad2, modelPad, racePad, npcPad, data, source, base, modelBase, sex: GUESS(low)
#pragma once

#include <cstdint>

class TESModel;

struct BSFixedString
{
    int HasValue() const;

    const char* data;
};

class ExtraDataList
{
public:
    TESModel* GetModel16fbd0() const;
};

class TESForm
{
public:
    enum : std::uint8_t
    {
        kNPC = 0x2B
    };

    virtual ~TESForm();

    std::uint8_t formPad[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t formPad2[0x5];
};

class TESBoundObject : public TESForm
{
};

class TESModel
{
public:
    virtual ~TESModel();

    // 08
    BSFixedString model;
    std::uint8_t modelPad[0x18];
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class TESRace
{
public:
    std::uint8_t racePad[0x98];
    // 98
    TESModel skeletonModels[2];
};

class TESNPC : public TESBoundObject
{
public:
    int IsFemale();

    std::uint8_t npcPad[0x138];
    // 158
    TESRace* race;
};

class ModelSource2eebe0
{
public:
    static ModelSource2eebe0* Find1df590(TESBoundObject* base);
    TESModel* GetModel1df8d0(int sex);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    TESForm* GetModelBase300440();
    TESModel* Function2eebe0();

    std::uint8_t refPad[0x38];
    // 40
    TESBoundObject* objectReference;
    std::uint8_t refPad2[0x28];
    // 70
    ExtraDataList extraList;
};
