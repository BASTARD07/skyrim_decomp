// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x445ca0 ActorValueInfo::InitializeAfterAllFormsAreReadFromFile_1403E3C40
// CI hash: 0x445ca0 ?InitializeAfterAllFormsAreReadFromFile@ActorValueInfo@@QEAAXXZ
// Adapted bodies: none
#include "ActorValueInfo_445ca0.h"

// Links the perk tree nodes to this actor value, records maximum tree depth, and marks the form initialized.
void ActorValueInfo::InitializeAfterAllFormsAreReadFromFile()
{
    if (!IsInitialized()) {
        if (perkTree != nullptr) {
            perkTree->owner = this;
            PerkTreeLinkVisitor linkVisitor(this);
            perkTree->VisitLinks(&linkVisitor);
            PerkTreeDepthVisitor depthVisitor;
            perkTree->VisitDepth(&depthVisitor);
            maxTreeDepth = depthVisitor.maxDepth;
        }
        SetFormFlag(true);
    }
}
