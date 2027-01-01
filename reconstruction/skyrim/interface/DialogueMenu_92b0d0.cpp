// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92b0d0 DialogueMenu::Function92b0d0
// Adapted bodies: none
// options, dialogueList, texts, index, dialogue, isSameList, it: GUESS(low); local names
#include "DialogueMenu_92b0d0.h"

// Gives the movie the lines the player can choose from. NOTE: the last argument is only passed on to the movie.
void DialogueMenu::Function92b0d0(bool a_flag)
{
    g_menuTopicManager31df408->criticalSection.Lock();
    if (!g_menuTopicManager31df408->forceGoodbye && g_menuTopicManager31df408->SelectFirstResponse(false)) {
        FxResponseArgs<2>  options;
        FxResponseArgsList dialogueList;
        BSTArray<BSString> texts;
        std::uint32_t      index = 0;
        do {
            const MenuTopicManager::Dialogue* const dialogue = g_menuTopicManager31df408->GetSelectedDialogue();
            if (!dialogue->unk4A) {
                if (GetLength(dialogue->topicText) == 0) {
                    dialogueList.Add(GFxValue(g_setting20ada40.data.s));
                } else {
                    dialogueList.Add(GFxValue(dialogue->topicText.c_str()));
                    AddText(texts, dialogue->topicText.c_str());
                }
                dialogueList.Add(GFxValue(dialogue->neverSaid));
                dialogueList.Add(GFxValue(static_cast<double>(index)));
            }
            ++index;
        } while (g_menuTopicManager31df408->SelectNextResponse());

        if (static_cast<std::uint32_t>(dialogueList.args.size) <= 1) {
            g_menuTopicManager31df408->shutMenu = true;
        } else {
            bool isSameList = unk38.size() != 0;
            for (BSTArrayIterator<BSString> it = unk38.QBegin(); isSameList && it != unk38.QEnd(); ++it) {
                if (texts.Find(*it) == BSTArray<BSString>::kNotFound) {
                    isSameList = false;
                }
            }
            options.Add(GFxValue(isSameList));
            texts.Swap(unk38);
            options.Add(GFxValue(a_flag));
            dialogueList.Add(GFxValue(isSameList ? -1.0 : static_cast<double>(g_menuTopicManager31df408->FindLastSelectedDialogueIndex())));
            Function117a9d0(uiMovie, g_functionName1974ab0, dialogueList);
            Function117a9d0(uiMovie, g_functionName1974ac8, options);
        }
    } else {
        g_menuTopicManager31df408->shutMenu = true;
    }
    g_menuTopicManager31df408->criticalSection.Unlock();
}
