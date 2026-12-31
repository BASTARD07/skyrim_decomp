// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; sibling and community declarations via the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcca730 BSAudioManager_cca730::Shutdown
// 0xccd660 BSAudioManager_cca730::BSAudioManager_cca730
// CI hash: 0xccd660 ??0BSAudioManager_cca730@@QEAA@XZ
// Adapted bodies: none.
#include "BSAudioManager_cca730.h"

// guess: stops the audio system and deletes the platform service and the manager.
void BSAudioManager_cca730::Shutdown()
{
    AutoMemContext context(0x2B);
    StopAudio_cd6840();
    delete g_audioService_3273938;
    g_audioService_3273938 = nullptr;
    delete g_audioManager_3273930;
    g_audioManager_3273930 = nullptr;
}

// Makes the shared message pool, the two message queues and the two message stacks. The tables start empty.
BSAudioManager_cca730::BSAudioManager_cca730() :
    frontQueue(0),
    backQueue(1),
    activeSounds(&g_sentinel20cc308),
    stateMap(&g_sentinel20cc304),
    movingSounds(&g_sentinel20cc300),
    objectOutputOverrides(&g_sentinel20cc2fc),
    audioCacheSize(0),
    ownerThreadID(0),
    ownerThread(nullptr),
    unk100(1),
    uiAudioHWThread(0),
    uiAudioCacheSize(0),
    uiMaxAudioCacheSize(0),
    uiMaxSizeForCachedSound(0),
    flags(0),
    fMasterVolume(0.0f),
    unk174(0x40)
{
    g_messagePool_3273928 = new MessagePool_cca730();
    for (std::size_t i = 0; i < 2; ++i) {
        messageQueues[i] = new SoundMessageList_cca730();
    }
    freeMessages = new SoundMessageStack_cca730();
    processedMessages = new SoundMessageStack_cca730();
}
