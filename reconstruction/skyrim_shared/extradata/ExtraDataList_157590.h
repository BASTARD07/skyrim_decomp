// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: the body is that of RemoveCopyable in the merged unmapped/support/FreeFunction_159ec0.h, with a parameter added; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ExtraDataList::First, from the merged skyrim_shared/extradata/ExtraDataList_157480.h (MIT)
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, the fields are in ExtraDataListBase.h; declared again because the merged headers of the class do not have this method
// ExtraDataList::IsCopyableExtra, ExtraDataList::RemoveAllCopyableExtra: SYMBOLS(tesv-2013-map); candidate names, matched to the functions by what they do
// ExtraDataList::First, ExtraDataWalk_157590, a_first, following, previous, a_list, a_record, a_destroy, guard, context, walk, record: GUESS(low); that the two pointers of the walk are one object is a guess from the compiled order
// g_listRevision_159ec0, g_threadRevision_tls_0x10_159ec0, g_cachedList_tls_0x18_159ec0, g_cachedRecords_tls_0x20_159ec0: GUESS(low); as in the merged unmapped/support/FreeFunction_159ec0.h
#pragma once

#include <cstdint>
#include <cstring>

#include "ExtraDataListBase.h"

class ExtraDataList;

// Guess: a cache of the records looked up last, one for each thread, and the counters that tell when a list has changed.
extern std::uint32_t                              g_listRevision_159ec0;                   // data at 0x219e528
extern __declspec(thread) std::uint32_t           g_threadRevision_tls_0x10_159ec0;
// RULE-EXCEPTION: R2, the merged FreeFunction_159ec0.h has its own stand-in class for the list; this unit uses ExtraDataList.
extern __declspec(thread) const ExtraDataList*    g_cachedList_tls_0x18_159ec0;
extern __declspec(thread) void*                   g_cachedRecords_tls_0x20_159ec0[0xB6];

// Where a walk along the chain is.
struct ExtraDataWalk_157590
{
    explicit ExtraDataWalk_157590(BSExtraData* a_first) : previous(nullptr), following(a_first) {}

    BSExtraData* previous;   // 00; the last record that stays, if any
    BSExtraData* following;  // 08; the record to look at next
};

// The list with the methods of this unit; its fields are in ExtraDataListBase.h.
class ExtraDataList : public ExtraDataListBase
{
public:
    static bool IsCopyableExtra(ExtraDataList* a_list, const BSExtraData* a_record);  // callee at 0x157480

    // Takes the records of every copyable kind out of the list and deletes them when asked to.
    void RemoveAllCopyableExtra(bool a_destroy);  // compared: 0x157590

private:
    // The first record; takes the read lock.
    BSExtraData* First() const
    {
        BSReadLockGuard guard(lock);
        return data;
    }
};
