// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled. The counted pointer follows the solved unit bsscript/Actor_a01990.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x553160 IAnimationGraphManagerHolder::LoadAnimationGraphManager
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:228
// Adapted bodies: none in this file, the header names the one it adapts; the cited sibling body does the same and some more. Names are labelled in the header.
#include "IAnimationGraphManagerHolder_553160.h"

// Reads whether a graph manager was saved. If so, the holder's manager reads its part of the stream, or an empty one
// does when the holder has none.
bool IAnimationGraphManagerHolder::LoadAnimationGraphManager(IAnimationStreamRead& arReadFrom) const
{
    bool hasManager;
    {
        // The manager is held only while its part is read; the flag is returned after it is let go.
        BSTSmartPointer<BSAnimationGraphManager> manager;
        GetAnimationGraphManagerImpl(manager);

        hasManager = true;
        arReadFrom.Unk_07(hasManager);
        if (hasManager) {
            if (manager.ptr) {
                manager.ptr->Load(arReadFrom);
            } else {
                BSAnimationGraphManager emptyManager;
                emptyManager.Load(arReadFrom);
            }
        }
    }
    return hasManager;
}
