// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inline bodies it uses are named in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe8940 AnimationFileManagerSingleton::Unload
// Adapted bodies: none in this file; the header names those of its inline helpers
#include "AnimationFileManagerSingleton_be8940.h"

static constexpr std::uint32_t kMemoryContext = 0x3A;

// Gives up the animation file of a clip: takes it off the queue while it is waiting, or releases it once it is loaded.
void AnimationFileManagerSingleton::Unload(const hkbContext& a_hkbContext, hkbClipGenerator* a_clipGenerator, BSSynchronizedClipGenerator* a_synchronizedClipGenerator)
{
    AutoMemContext             context(kMemoryContext);
    BShkbAnimationGraph* const graph = GetGraphFromContext(a_hkbContext);
    if (graph) {
        RHandleType              handle;
        const AnimationFileInfo& fileInfo = graph->GetHashedAnimFromAnimIndex(a_clipGenerator->animationBindingIndex);
        if (!fileInfo.IsEmpty()) {
            if (a_clipGenerator->userData == hkbClipGenerator::kLoading) {
                BSAutoLock<SpinLock6437f0> guard(lockB);
                Functionbe90e0(fileInfo);
            } else if (a_clipGenerator->userData == hkbClipGenerator::kLoaded) {
                graph->Functionbca110(a_clipGenerator->animationBindingIndex, a_synchronizedClipGenerator, handle);
            }
        }
    }
    a_clipGenerator->userData = hkbClipGenerator::kIdle;
}
