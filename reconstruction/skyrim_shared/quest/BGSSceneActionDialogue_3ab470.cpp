// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ab470 BGSSceneActionDialogue::Function3ab470
// CI hash: 0x3ab470 ?Function3ab470@BGSSceneActionDialogue@@QEAAXPEAVBGSScene@@@Z
// Adapted bodies: none
#include "BGSSceneActionDialogue_3ab470.h"

// Runs the base step, then replaces the stored topic id with the topic form if it is one.
void BGSSceneActionDialogue::Function3ab470(BGSScene* a_scene)
{
    Function3aaf20(a_scene);
    std::uint32_t id = topicID;
    TESForm::AddCompileIndex(id, a_scene->GetFile(-1));
    if (id != 0) {
        TESForm* form = TESForm::LookupByID(id);
        if (form && form->formType == kTopicFormType) {
            topic = static_cast<TESTopic*>(form);
            topic->ownerQuest = a_scene->parentQuest;
            return;
        }
        topic = nullptr;
    }
}
