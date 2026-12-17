// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bcda0 PatrolActorPackageData::Function7bcda0
// Adapted bodies: none known. The origin check reports BSTArray::data as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 (MIT) and BSTArray::operator[] as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); those files were not opened while drafting and nothing was adapted from them.
#include "PatrolActorPackageData_7bcda0.h"

// Clears the extra value on the patrol reference the package is at, when there is one.
void PatrolActorPackageData::Function7bcda0()
{
    if (currentRef < patrolRefs.size()) {
        const PatrolRefPtr refr(patrolRefs[currentRef]);
        if (refr) {
            // The image tests the list's address before the call, the same form as the merged skyrim_shared/magic/Effect_148660.cpp.
            if (ExtraDataList* const extraList = &refr->extraList) {
                extraList->Function16e140(nullptr);
            }
        }
    }
}
