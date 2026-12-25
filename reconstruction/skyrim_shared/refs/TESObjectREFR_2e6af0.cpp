// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing; only the voice sound part follows the cited sibling, whose version of the function does much more.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_7_f2.cpp:319
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e6af0 TESObjectREFR::UpdateInDialogue
// kDialogueContext, kVoiceSoundFlags, kVoiceFileFlags, kVoicePriority, kVoiceHandleFlags, kDefaultVoiceOutput: GUESS(low)
// Adapted bodies: TESObjectREFR::UpdateInDialogue in part, from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the helpers in the header are named there
#include "TESObjectREFR_2e6af0.h"

constexpr std::uint32_t kDialogueContext = 0x75;      // memory context tag
constexpr std::uint32_t kVoiceSoundFlags = 0x10;      // for the extra sound of a response
constexpr std::uint32_t kVoiceFileFlags = 0x91;       // for the spoken line itself
constexpr std::uint32_t kVoicePriority = 0x80;
constexpr std::uint32_t kVoiceHandleFlags = 0x40;
constexpr std::uint32_t kDefaultVoiceOutput = 0x93;   // guess: the entry of the default output model

// Speaks a response of the current dialogue, or stops the talk when there is none left. Returns whether something is spoken.
bool TESObjectREFR::UpdateInDialogue(DialogueResponse* a_response, bool a_unused)
{
    AutoMemContext       memoryContext(kDialogueContext);
    ExtraSayToTopicInfo* sayTo = extraList.Function1692e0();
    bool                 spoken = false;
    TESTopic*            topic = nullptr;
    TESTopicInfo*        info = g_menuTopicManager31df408->currentTopicInfo;
    if (info) {
        topic = info->parentTopic;
    }

    if (a_response) {
        if (!extraList.Function16e0c0() && topic) {
            DialogueItem* item = topic->Function3ef230(this, g_player3230778, false, nullptr, nullptr);
            Function300c60(topic);
            Function300c30(item);
            sayTo = extraList.Function1692e0();
        }

        if (a_response->voiceSound) {
            const std::uint32_t formID = a_response->voiceSound->formID;
            BSSoundHandle       handle;
            GetAudioManagercca610()->Functionccb0e0(handle, formID, kVoiceSoundFlags);
            if (GetCached3D()) {
                handle.SetPosition(location.x, location.y, location.z);
                handle.SetObjectToFollow(GetCached3D());
            }
            handle.Play();
        }

        BSSoundHandle voice;
        PauseCurrentDialogue();
        const char*     file = a_response->voice.data;
        // NOTE: original; the line may be null here, the lookup only uses its address.
        BGSSoundOutput* output = info->Function3f2930();
        if (file) {
            if (!output) {
                output = Lookup154440(kDefaultVoiceOutput);
            }
            const ResourceID resource(VoicePath(file).text);
            GetAudioManagercca610()->BuildSoundDataFromFile(voice, resource, kVoiceFileFlags, kVoicePriority, file);
            voice.Functioncc9f60(kVoiceHandleFlags);
            voice.SetOutputModel(output);
            voice.SetObjectToFollow(Get3D2());
            voice.Play();
        }
        spoken = true;
        if (sayTo) {
            sayTo->GetItem()->Function5ec770();
            sayTo->voicePaused = false;
            sayTo->sound = voice;
            sayTo->subtitleSpeechDelay = -1.0f;
            // NOTE: original; the handle is stored a second time.
            sayTo->sound = voice;
        }
    } else {
        UpdateSoundCallBack();
    }

    if (g_menuTopicManager31df408->unkB3 && !sayTo) {
        g_menuTopicManager31df408->EndDialogue(this, true);
    }
    return spoken;
}
