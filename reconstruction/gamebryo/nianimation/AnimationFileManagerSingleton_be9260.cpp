// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing; the inline bodies it uses are adapted as named in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xbe9260 AnimationFileManagerSingleton::Functionbe9260
// Adapted bodies: BSTArray::RemoveFast, RHandleType::~RHandleType and ReleaseEntryAction (inline, in the header)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_6_o2.cpp:713
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:70 (the same method; read after this function matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1416a0000_6_f4.cpp:62
#include "AnimationFileManagerSingleton_be9260.h"

// Drops one use of a loaded animation file and forgets the file after the last use; tells whether it was loaded.
bool AnimationFileManagerSingleton::Functionbe9260(const AnimationFileInfo& a_fileInfo)
{
    const std::uint32_t index = Find(a_fileInfo);
    if (index != kNotFound) {
        --loadedAnimations[index].counter;
        if (loadedAnimations[index].counter == 0) {
            loadedAnimations.RemoveFast(index, 1);
        }
    }
    return index != kNotFound;
}
