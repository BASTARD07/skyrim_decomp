// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names and layout; community declarations; FNV and FO3 sibling files named as resemblances only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them. NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0); NiPointer is in the included gamebryo/nimain/NiPointer.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ac630 BGSSceneActionPackage::IsRunningPackage
// CI hash: 0x3ac630 ?IsRunningPackage@BGSSceneActionPackage@@UEAA_NPEAVBGSScene@@PEAVTESPackage@@PEAVTESObjectREFR@@@Z
#include "BGSSceneActionPackage_3ac630.h"

// Whether the package is the one the action is at and the reference is the action's actor.
bool BGSSceneActionPackage::IsRunningPackage(BGSScene* a_scene, TESPackage* a_package, TESObjectREFR* a_ref)
{
    bool running = false;
    if (packages.size != 0 && packages.Data()[currentPackageIndex] == a_package) {
        BSPointerHandle<TESObjectREFR> handle;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> actor(
            a_scene->parentQuest->CreateRefHandleByAliasID(handle, actorID));
        if (actor.get() == a_ref) {
            running = true;
        }
    }
    return running;
}
