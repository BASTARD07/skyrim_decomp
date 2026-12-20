// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e6eb0 TESObjectREFR::PauseCurrentDialogue_14028CBE0
// CI hash: 0x2e6eb0 ?PauseCurrentDialogue_14028CBE0@TESObjectREFR@@QEAAXXZ
// BSSoundHandle::IsValid, BSSoundHandle::IsPlaying, BSSoundHandle::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle soundID, assumeSuccess, state: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueExtraDataView, ExtraDataListView, BSSoundHandleView, kDefaultBSSoundHandle, unk18, Functioncc9dd0: GUESS(low)
// Adapted bodies: none
#include "TESObjectREFR_2e6eb0.h"

#include <cstddef>
#include <cstdint>

namespace ResearchLayouts
{
class BSSoundHandleView
{
public:
    bool IsValid();
    bool IsPlaying();
    void Stop();
    bool Functioncc9dd0();  // inventory placeholder name

    std::uint32_t soundID;       // 00
    bool assumeSuccess;          // 04
    std::uint16_t unk06;         // 06
    std::uint32_t state;         // 08
};
static_assert(sizeof(BSSoundHandleView) == 0x0C, "BSSoundHandleView size");
static_assert(offsetof(BSSoundHandleView, assumeSuccess) == 0x04, "assumeSuccess offset");
static_assert(offsetof(BSSoundHandleView, state) == 0x08, "state offset");

class DialogueExtraDataView
{
public:
    std::uint8_t unk00[0x18];
    bool unk18;                  // 18
    std::uint8_t unk19[0x0F];
    BSSoundHandleView soundHandle;  // 28
};
static_assert(offsetof(DialogueExtraDataView, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(DialogueExtraDataView, soundHandle) == 0x28, "soundHandle offset");

class ExtraDataListView
{
public:
    DialogueExtraDataView* GetDialogueExtraData();  // takes no argument in the listing

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(ExtraDataListView) == 0x18, "ExtraDataListView size");

extern const BSSoundHandleView kDefaultBSSoundHandle;  // reset values copied from the target globals
}

void TESObjectREFR::PauseCurrentDialogue_14028CBE0()
{
    auto* extraList = reinterpret_cast<ResearchLayouts::ExtraDataListView*>(
        reinterpret_cast<std::uint8_t*>(this) + 0x70);
    auto* dialogueData = extraList->GetDialogueExtraData();
    if (!dialogueData)
        return;

    auto& soundHandle = dialogueData->soundHandle;
    if (!soundHandle.IsValid())
        return;
    if (soundHandle.IsPlaying())
        soundHandle.Stop();
    soundHandle.Functioncc9dd0();

    soundHandle.soundID = ResearchLayouts::kDefaultBSSoundHandle.soundID;
    soundHandle.assumeSuccess = ResearchLayouts::kDefaultBSSoundHandle.assumeSuccess;
    soundHandle.state = ResearchLayouts::kDefaultBSSoundHandle.state;
    dialogueData->unk18 = true;
}
