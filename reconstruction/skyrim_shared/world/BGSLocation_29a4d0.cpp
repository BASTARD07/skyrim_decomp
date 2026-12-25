// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling bodies to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_4_o2.cpp:925
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:543
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:153
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_o2.cpp:413
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29a4d0 BGSLocation::Function29a4d0
// Adapted bodies: BGSLocation::Function29a4d0 follows f4blk_140380000_4_o2.cpp:925 and f4blk_140370000_f_o2.cpp:543; BGSLocation::IsRefDead follows f4blk_140380000_0_o2.cpp:413 and the function it calls, f4blk_140380000_2_f4.cpp:153; the helpers of BSHandleRefObject and NiPointer and TESObjectREFR::AsActor follow the ones above that function
#include "BGSLocation_29a4d0.h"

// Looks for a special reference of a type that no quest reserves and that is neither disabled nor dead.
// Without a_count the search ends with the first one.
bool BGSLocation::Function29a4d0(BGSLocationRefType* a_refType, std::uint32_t* a_count)
{
    bool found = false;
    if (a_count) {
        *a_count = 0;
    }

    const std::uint32_t size = specialRefs.size();
    for (std::uint32_t i = 0; i < size; ++i) {
        if (found && !a_count) {
            break;
        }
        if (specialRefs[i].type == a_refType) {
            const std::uint32_t refID = specialRefs[i].refData.refID;
            if (!TESQuest::IsFormReserved(refID) && !IsRefDisabled(refID) && !IsRefDead(refID)) {
                found = true;
            }
            if (a_count) {
                ++*a_count;
            }
        }
    }
    return found;
}
