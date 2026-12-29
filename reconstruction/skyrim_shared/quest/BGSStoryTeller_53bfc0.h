// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryTeller: declared in BGSStoryTeller_53baf0.h
// TESQuest, TESQuest::branchedDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESQuest::kBranchKinds, TESQuest::Function53bfc0, BranchMap_53bfc0, BranchRequest_53bfc0, Function53c990, ForEach, kDialogueMemoryContext, kind, target, quest, collect, unk*, a_branches, a_request, a_kind, a_array, a_functor: GUESS(low)
// BranchMap_53bfc0 is Table_53c990 and BranchRequest_53bfc0 is Request_53c990 of the merged unmapped/support/FreeFunction_53c990.h, whose array header cannot stand beside the one of the story teller
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/quest/BGSStoryTeller_53baf0.h"

// The dialogue branches of a quest; a hash table.
struct BranchMap_53bfc0
{
    std::uint8_t unk00[0x30];  // 00
};

// Which branches are looked for.
struct BranchRequest_53bfc0
{
    std::uint32_t kind;    // 00
    void*         target;  // 08
};
static_assert(offsetof(BranchRequest_53bfc0, target) == 0x8, "BranchRequest_53bfc0::target offset");

// Queues the branches that fit the request.
std::uint32_t Function53c990(const BranchMap_53bfc0* a_branches, const BranchRequest_53bfc0* a_request);  // callee at 0x53c990

// The memory context that dialogue works in.
constexpr std::uint32_t kDialogueMemoryContext = 0x75;

class TESQuest
{
public:
    static constexpr int kBranchKinds = 2;

    // Queues the fitting branches of this quest.
    void Function53bfc0(std::uint32_t a_kind, void* a_target) const
    {
        AutoMemContext       context(kDialogueMemoryContext);
        BranchRequest_53bfc0 request;
        request.target = a_target;
        request.kind = a_kind;
        for (int i = 0; i < kBranchKinds; ++i) {
            Function53c990(&branchedDialogue[i], &request);
        }
    }

    std::uint8_t     unk000[0x120];                   // 000
    BranchMap_53bfc0 branchedDialogue[kBranchKinds];  // 120
};
static_assert(offsetof(TESQuest, branchedDialogue) == 0x120, "TESQuest::branchedDialogue offset");

// Hands each element of an array to the functor.
template <class T, class F>
inline void ForEach(const BSTArray<T>& a_array, F a_functor)
{
    if (a_array.size != 0) {
        const T* it = static_cast<const T*>(a_array.data);
        const T* end = it + a_array.size;
        for (; it != end; ++it) {
            a_functor(*it);
        }
    }
}
