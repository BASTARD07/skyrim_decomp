// Source exposure: mixed (community headers; through the included headers, the sources named there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class Actor comes from the included Actor_6b0340.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESModel, BGSBehaviorGraphModel, TESRace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESModel::GetModel, TESModel::SetModel, TESModel::model, TESRace::behaviorGraphs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, Slot03, unk10, unk00, a_model: GUESS(low); as in the merged TESNPC_3be2e0.h
// GetRace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_6b0340.h"

// A part of a form that names a model file.
class TESModel
{
public:
    virtual ~TESModel();                                // 00
    virtual void        Slot01();                       // 01
    virtual void        Slot02();                       // 02
    virtual void        Slot03();                       // 03
    virtual const char* GetModel() const;               // 04
    virtual void        SetModel(const char* a_model);  // 05

    BSFixedString model;        // 08
    std::uint8_t  unk10[0x18];  // 10
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

class BGSBehaviorGraphModel : public TESModel
{
};

class TESRace
{
public:
    std::uint8_t          unk00[0x1E8];       // 000
    BGSBehaviorGraphModel behaviorGraphs[2];  // 1E8, one for each sex
};
static_assert(offsetof(TESRace, behaviorGraphs) == 0x1E8, "TESRace::behaviorGraphs offset");
