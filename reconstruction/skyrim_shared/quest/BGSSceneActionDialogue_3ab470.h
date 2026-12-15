// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSceneAction, BGSSceneActionDialogue, BGSSceneActionDialogue::topic, TESForm, TESForm::formType, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, TESTopic, TESTopic::ownerQuest, BGSScene, BGSScene::parentQuest, TESQuest, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSceneActionDialogue::Function3ab470, BGSSceneActionDialogue::unk28, TESForm::unk1B, BGSSceneAction::Function3aaf20, BGSSceneAction::unk08, BGSSceneAction::~BGSSceneAction, BGSSceneActionDialogue::topicID, TESForm::~TESForm, TESForm::unk08, TESTopic::unk20, BGSScene::unk20, kTopicFormType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;
class TESQuest;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    TESFile* GetFile(std::int32_t a_idx = -1) const;
    static void AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);
    static TESForm* LookupByID(std::uint32_t a_formID);

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESTopic : public TESForm
{
public:
    std::uint8_t unk20[0x20];  // 20
    TESQuest* ownerQuest;  // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "ownerQuest offset");

class BGSScene : public TESForm
{
public:
    std::uint8_t unk20[0x78];  // 20
    TESQuest* parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "parentQuest offset");

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction();  // 00

    // Base-class part of the load step for the scene.
    void Function3aaf20(BGSScene* a_scene);  // 3aaf20

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

// Form type byte of a topic form.
constexpr std::uint8_t kTopicFormType = 0x4B;

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    // Resolves the stored topic id to a topic form and hands it the scene's quest.
    void Function3ab470(BGSScene* a_scene);  // compared: 0x3ab470

    // The id is replaced by the topic pointer once resolved.
    union
    {
        TESTopic* topic;  // 20
        std::uint32_t topicID;  // 20
    };
    std::uint8_t unk28[0x18];  // 28
};
static_assert(offsetof(BGSSceneActionDialogue, topic) == 0x20, "topic offset");
static_assert(sizeof(BGSSceneActionDialogue) == 0x40, "BGSSceneActionDialogue size");
