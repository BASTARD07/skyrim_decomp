// Source exposure: mixed (the pinned image listing; type information of the image; declarations of bscore/BSTArray.h and skyrim/ai/CustomActorPackageData_7b8cb0.h, labelled there; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6e1210 Function6e1210
// CI hash: 0x6e1210 ?Function6e1210@@YAPEAVActorPackageData@@W4PackageType6e1210@@@Z
// Labels: ActorPackageData_6e1210.h.
// Adapted bodies: none.
#include "ActorPackageData_6e1210.h"

// guess: makes the data object that belongs to the package type; no object for the other types.
ActorPackageData* Function6e1210(PackageType6e1210 a_type)
{
    ActorPackageData* data = nullptr;
    switch (a_type) {
    case PackageType6e1210::kEscort:
        data = new EscortActorPackageData;
        break;
    case PackageType6e1210::kSandbox:
        data = new SandBoxActorPackageData;
        break;
    case PackageType6e1210::kPatrol:
        data = new PatrolActorPackageData;
        break;
    case PackageType6e1210::kGuard:
        data = new GuardActorPackageData;
        break;
    case PackageType6e1210::kUseWeapon:
        data = new UseWeaponActorPackageData;
        break;
    case PackageType6e1210::kPackage:
        data = new CustomActorPackageData(nullptr);
        break;
    case PackageType6e1210::kNone:
    case PackageType6e1210::kUnk44:
        // NOTE: original quirk: the list of cases names -1 (kNone) and 44 (kUnk44) and sets the pointer, which is still
        // empty, once more for them; a programmer may have listed values without data to show they were considered.
        data = nullptr;
        break;
    }
    return data;
}
