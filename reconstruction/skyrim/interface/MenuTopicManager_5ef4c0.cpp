// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing; the sibling place below shows the same function of a later game
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ef4c0 MenuTopicManager::BeginDialogueWithPlayer
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ca0000_2_o2.cpp:930
// guard, currentSpeaker, actor, started, last, lastActor, topicInfo, topicGuard, topic, listTopics, greeting, greetingTopic: GUESS(low); local values
#include "MenuTopicManager_5ef4c0.h"

// Starts a talk with a line of the speaker, or with the topics when there is none; false when there is nothing to say.
// NOTE: a_forceGreet is not used.
bool MenuTopicManager::BeginDialogueWithPlayer(TESObjectREFR* a_speaker, bool a_forceGreet, TESTopicInfo* a_greetingInfo, bool a_skipSpeakGreeting)
{
    BSAutoLock<BSCriticalSection> guard(criticalSection);
    RefPtr17ebe0                  currentSpeaker(speaker);
    Actor* const                  actor = a_speaker ? a_speaker->AsActor() : nullptr;
    bool                          started = false;

    // the last speaker may still be talking although the menu is closed
    ObjectRefHandlePtr last(g_menuTopicManager31df408->GetLastSpeaker());
    if (last) {
        Actor* const lastActor = last->AsActor();
        if (lastActor != actor) {
            TESTopicInfo* const topicInfo = g_menuTopicManager31df408->lastTopicInfo;
            if (topicInfo) {
                // NOTE: original: no test that the last speaker is an actor.
                topicInfo->Function3f2bb0(TOPIC_INFO_RESULT_SCRIPT_END, ObjectRefHandle(lastActor->Function687400().handle), true);
                g_menuTopicManager31df408->lastTopicInfo = nullptr;
            }
        }
    }

    if (currentSpeaker && currentSpeaker.get() != a_speaker) {
        EndDialogue(currentSpeaker.get(), false);
    }
    Reset();
    {
        BSSpinLockGuard topicGuard(g_lock3211af0);
        speaker = MakeRefHandle(a_speaker);
        g_storyTeller21a36e8->Function53bfc0(0, nullptr);
        g_storyTeller21a36e8->Function53bfc0(1, nullptr);
        topicListStack.AddHead(new BSSimpleList<Dialogue*>(), nullptr, nullptr);
        unkC0.Clear(true);
    }

    TESTopic* const topic = a_greetingInfo ? a_greetingInfo->parentTopic : nullptr;
    bool listTopics = !a_greetingInfo;
    if (topic) {
        Dialogue* const greeting = new Dialogue(topic->ownerQuest, topic, a_greetingInfo, a_speaker, false);
        greeting->currentResponse = &greeting->responses;
        if (topicListStack.item) {
            topicListStack.item->AddHead(greeting, nullptr, nullptr);
        }
        lastSelectedDialogue = new Dialogue(topic->ownerQuest, topic, a_greetingInfo, a_speaker, false);
        lastSelectedDialogue->currentResponse = &lastSelectedDialogue->responses;
        g_dialogueChosen3211afa = false;
        started = !a_greetingInfo->IsGoodbye();
        if (started) {
            listTopics = true;
            if (SelectFirstResponse(true)) {
                SetRootTopicInfo(true, true);
            }
        }
    }
    if (listTopics) {
        Function5f04b0();
        started = topicListStack.item && topicListStack.item->item;
    }

    if (started) {
        // NOTE: original: the speaker is used without the test that is made above.
        SendUIMessage::ShowDialogueMenu(a_speaker->GetDisplayFullName());
        menuOpen = true;
        if (lastSelectedDialogue) {
            if (!actor) {
                TESTopic* const greetingTopic = lastSelectedDialogue->unk38;
                a_speaker->Function300c60(greetingTopic);
                a_speaker->Function300c30(greetingTopic->Function3ef230(a_speaker, g_player3230778, nullptr, nullptr, nullptr));
            }
            if (!a_skipSpeakGreeting) {
                g_holdTopics3211af9 = true;
                lastSelectedDialogue->currentResponse = &lastSelectedDialogue->responses;
                AdvanceToNextLine();
                g_holdTopics3211af9 = false;
            }
        }

        if (actor && actor->currentProcess->HasSubtitle()) {
            SendUIMessage::ShowDialogueText(actor->currentProcess->Function6f4030());
        } else if (!a_skipSpeakGreeting && lastSelectedDialogue && lastSelectedDialogue->HasResponse()) {
            SendUIMessage::ShowDialogueText(lastSelectedDialogue->currentResponse->item->text.c_str());
        } else {
            SendVoiceReady_98e5a0();
        }

        if (a_skipSpeakGreeting || !topic || !topic->Function3efe60()) {
            SendUIMessage::ShowDialogueList(rootTopicInfo != nullptr);
            if (a_skipSpeakGreeting) {
                SendVoiceReady_98e5a0();
            }
        }
        g_player3230778->Function749ed0();
    } else {
        Reset();
    }
    return started;
}
