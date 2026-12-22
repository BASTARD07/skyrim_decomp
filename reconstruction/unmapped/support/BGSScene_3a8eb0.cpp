// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a8eb0 BGSScene::LoadGame
// Adapted bodies: none.
#include "BGSScene_3a8eb0.h"

// Restore the scene and consume obsolete actions and phases to keep the stream aligned.
void BGSScene::LoadGame(BGSSceneBuffer* buffer)
{
    BGSSceneLoadBase(this, buffer);
    buffer->Read(&running, 1, 1);
    buffer->Read(&activePhase, 4, 4);
    buffer->Read(&paused, 1, 1);
    buffer->Read(&stopping, 1, 1);

    unsigned count = 0;
    buffer->Read(&count, 4, 4);
    bool mismatch = count != actionCount;
    for (unsigned i = 0; i < count; ++i) {
        unsigned savedType = 0;
        buffer->Read(&savedType, 4, 4);
        const unsigned type = savedType;
// NOTE: Loading assumes the action array stays stable once its count agrees.
        if (!mismatch && i < actionCount) {
            mismatch = type != actions[i]->Type();
        }
        if (mismatch) {
            auto* temporary = BGSSceneCreateAction(type);
            temporary->Load(this, buffer);
            delete temporary;
        } else {
            actions[i]->Load(this, buffer);
        }
    }
    if (mismatch) {
        activePhase = -1;
    }

    buffer->Read(&started, 1, 1);
    buffer->Read(&finished, 1, 1);
    buffer->Read(&g_BGSSceneSerial, 4, 4);
    buffer->Read(&count, 4, 4);
    for (unsigned i = 0; i < count; ++i) {
        if (i < phaseCount) {
            phases[i]->Load(buffer);
        } else {
            BGSScenePhase temporary;
            temporary.Load(buffer);
            activePhase = -1;
        }
    }
    buffer->Read(&flags[0], 1, 1);
    buffer->Read(&flags[1], 1, 1);
    buffer->Read(&flags[2], 1, 1);
    buffer->Read(&flags[3], 1, 1);
}
