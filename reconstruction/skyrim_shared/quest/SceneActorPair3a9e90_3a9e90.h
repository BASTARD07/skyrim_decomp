// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::get, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue, BGSScene, BGSScene::parentQuest, TESQuest, TESQuest::CreateRefHandleByAliasID, a_aliasID, TESForm, TESForm::formType, FormType, FormType::ActorCharacter, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// SceneActorPair3a9e90, SceneActorPair3a9e90::Function3a9e90, SceneActorPair3a9e90::scene, SceneActorPair3a9e90::first, SceneActorPair3a9e90::second, SceneActorPair3a9e90::valid, SceneActorPair3a9e90::unk19, BGSScene::unk00, TESForm::unk08, TESForm::unk1B, kNoAlias: GUESS(low); no direct caller and no vftable holds it; the stand-in collects the actors that fill a scene's aliases
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm formType offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);
};

class BGSScene
{
public:
    std::uint8_t unk00[0x98];  // 00
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene parentQuest offset");

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class SceneActorPair3a9e90
{
public:
    // The alias ID of no alias.
    static constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

    BSContainer::ForEachResult Function3a9e90(std::uint32_t a_aliasID);

    BGSScene*    scene;       // 00
    Actor*       first;       // 08
    Actor*       second;      // 10
    bool         valid;       // 18
    std::uint8_t unk19[0x7];  // 19
};
static_assert(offsetof(SceneActorPair3a9e90, valid) == 0x18, "SceneActorPair3a9e90 flag offset");
