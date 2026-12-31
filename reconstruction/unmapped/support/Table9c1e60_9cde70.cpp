// Source exposure: mixed (community headers and Fallout 4 sibling names through the included headers; the pinned image listing).
// Code origin: original save logic from the pinned image, with the table walk from the merged SavedTable.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9cde70 Table9c1e60<KindB9c1e60>::Visit
// Adapted bodies: Visit uses the walk in SavedTable::ForEach (skyrim/papyrus/SaveEntriesFunctor_9c9710.h), after Fallout 4 momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_1_f4.cpp:140 via BSTHashMap::ForEachImpl in bscore/BSTHashMap_3d5c70.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162 via BSTHashMap::ForEachImpl in bscore/BSTHashMap_3d5c70.h
#include "Table9c1e60_9cde70.h"

// guess: writes each sound ID and the scripts that wait for it, until a write fails. A visitor that has failed before
// writes nothing.
BSContainer::ForEachResult Table9c1e60<KindB9c1e60>::Visit(SaveVisitor9c1e60& a_visitor) const
{
    using SoundMap = BSTHashMap<std::uint32_t, Obj9cde40*>;
    auto it = SoundMap::BeginImpl(*this);
    const auto end = SoundMap::EndImpl(*this);
    auto result = BSContainer::ForEachResult::kContinue;
    for (; it != end && result == BSContainer::ForEachResult::kContinue; ++it) {
        const auto& scripts = it.GetValue();
        a_visitor.saved = a_visitor.saved && a_visitor.storage->WriteValue(it.pCurr->GetKey()) == BSStorageDefs::ErrorCode::kNone;
        a_visitor.saved = a_visitor.saved && scripts && Function9cf350(a_visitor.storage, &scripts->entries);
        result = a_visitor.saved ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
    }
    return result;
}
