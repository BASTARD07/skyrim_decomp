// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through BGSDefaultObjectManager.h, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x98c9c0 UIBlurManager::Handle
// Adapted bodies: none
// BGSDefaultObjectManager, BGSDefaultObjectManager::objects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; layout of skyrim_shared/world/BGSDefaultObjectManager.h; ::objectInit
#include "UIBlurManager_98c9c0.h"
#include "../../skyrim_shared/world/BGSDefaultObjectManager.h"

BSEventNotifyControl UIBlurManager::Handle()
{
    static BGSDefaultObjectManager manager;
    blurEffect = manager.objectInit[0xAA]
        ? reinterpret_cast<TESImageSpaceModifier*>(manager.objects[0xAA])
        : nullptr;
    return BSEventNotifyControl::kContinue;
}
