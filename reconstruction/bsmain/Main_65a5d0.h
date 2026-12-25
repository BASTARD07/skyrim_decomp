// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing, except SwapItems and Swap, which follow reconstruction/bsscript/SkyrimVM_9d7450.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d30000_a_f5.cpp:371
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d40000_3_f2.cpp:51
// AutoMemContext, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: from the included headers, labelled there
// PositionPlayerEvent, BSGamerProfileEvent: EXE_RTTI; the two event sinks are the bases of Main in the run-time type information of the image
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Main, Actor, ActorHandle, ProcessLists, highActorHandles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// Main::OnIdle_UpdateHighActorsArraySorted, fMaxDistance, HighActorSortLambda, pfSqMaxDist, BSTTuple, first, second, TupleUtils, FirstObjectSortingFunctor, ArraySort, ArrayPartitionRecursive, ArrayQuickSortRecursive, arArray, arFunctor, aiLowIndex, aiHighIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArrayInternal, SwapItems, SwapItems::Swap, Swap: SYMBOLS(tesv-2013-map); as in the merged unit named above
// ActorHandle::iBits, ArrayQuickSortRound, SwapItems::Size, SwapItems::Swap parameters and locals, ForEach, a_functor, ActorEntry, ActorOrder, g_array32307a0, g_processLists219e570, At, a_array, a_index, a_left, a_right, value, pivot, unk*, k*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f4_mbsscraparray-bstarrayheap-bstarray.cpp:673 resembles ArrayPartitionRecursive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_f_f4_mbsfixedstring-bstarray.cpp:49 resembles At (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_4_f4_mbstarray.cpp:75
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_e_f4.cpp:167
// Adapted bodies: Main::OnIdle_UpdateHighActorsArraySorted, ArraySort from f4blk_140d30000_a_f5.cpp:371; ArrayPartitionRecursive and FirstObjectSortingFunctor::operator() from f4blk_140d40000_3_f2.cpp:51; ArrayQuickSortRound from f4blk_141700000_4_f4_mbstarray.cpp:75 and f4blk_141250000_e_f4.cpp:167; At has the form of the array operator in f4blk_140d40000_3_f2.cpp; SwapItems::Swap and Swap from the merged unit named above
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"

class Actor;
struct BSGamerProfileEvent;
struct PositionPlayerEvent;
template <class Event>
class BSTEventSource;

struct ActorHandle
{
    std::uint32_t iBits;  // 00
};

template <class T1, class T2>
struct BSTTuple
{
    T1 first;
    T2 second;
};

namespace TupleUtils
{
    // Tells whether the first value of an entry lies above that of another.
    template <class T1, class T2>
    struct FirstObjectSortingFunctor
    {
        bool operator()(const BSTTuple<T1, T2>& value, const BSTTuple<T1, T2>& pivot) const { return value.first > pivot.first; }
    };
}

// An actor with its squared distance.
using ActorEntry = BSTTuple<float, ActorHandle>;
using ActorOrder = TupleUtils::FirstObjectSortingFunctor<float, ActorHandle>;

// Gives the element at an index.
template <class T>
inline T& At(BSTArray<T>& a_array, std::uint32_t a_index)
{
    return static_cast<T*>(a_array.data)[a_index];
}

namespace BSTArrayInternal
{
    // How the engine's arrays exchange two elements; chosen by the element size.
    template <class T, std::size_t Size>
    struct SwapItems;

    // Elements of eight bytes are exchanged as one number.
    template <class T>
    struct SwapItems<T, sizeof(std::uint64_t)>
    {
        static void Swap(T* first, T* second)
        {
            std::uint64_t* const left = reinterpret_cast<std::uint64_t*>(first);
            std::uint64_t* const right = reinterpret_cast<std::uint64_t*>(second);
            const std::uint64_t  value = *left;
            *left = *right;
            *right = value;
        }
    };
}

// Exchanges two elements.
template <class T>
inline void Swap(BSTArray<T>& a_array, std::uint32_t a_left, std::uint32_t a_right)
{
    BSTArrayInternal::SwapItems<T, sizeof(T)>::Swap(&At(a_array, a_left), &At(a_array, a_right));
}

// Moves the elements above the first one behind the others and returns the place of the first one between them.
template <class T, class F>
inline std::uint32_t ArrayPartitionRecursive(BSTArray<T>& arArray, const F& arFunctor, std::uint32_t aiLowIndex, std::uint32_t aiHighIndex)
{
    std::uint32_t low = aiLowIndex;
    std::uint32_t high = aiHighIndex;
    const T&      pivot = At(arArray, aiLowIndex);
    while (low < high) {
        while (low < high && arFunctor(At(arArray, high), pivot)) {
            --high;
        }
        while (low < high && !arFunctor(At(arArray, low), pivot)) {
            ++low;
        }
        if (low < high) {
            Swap(arArray, low, high);
        }
    }
    Swap(arArray, aiLowIndex, high);
    return high;
}

template <class T, class F>
void ArrayQuickSortRecursive(BSTArray<T>& arArray, const F& arFunctor, std::uint32_t aiLowIndex, std::uint32_t aiHighIndex);  // callee at 0x65fcb0

// One round of the sort between two places, both included: splits the elements there and sorts both sides.
template <class T, class F>
inline void ArrayQuickSortRound(BSTArray<T>& arArray, const F& arFunctor, std::uint32_t aiLowIndex, std::uint32_t aiHighIndex)
{
    if (aiLowIndex < aiHighIndex) {
        const std::uint32_t pivot = ArrayPartitionRecursive(arArray, arFunctor, aiLowIndex, aiHighIndex);
        if (pivot > 0) {
            ArrayQuickSortRecursive(arArray, arFunctor, aiLowIndex, pivot - 1);
        }
        if (pivot < arArray.size - 1) {
            ArrayQuickSortRecursive(arArray, arFunctor, pivot + 1, aiHighIndex);
        }
    }
}

// Sorts all elements.
template <class F, class T>
inline void ArraySort(BSTArray<T>& arArray)
{
    if (arArray.size > 1) {
        ArrayQuickSortRound(arArray, F(), 0, arArray.size - 1);
    }
}

// Adds an actor to the sorted array when it is near enough; the body is elsewhere.
struct HighActorSortLambda
{
    float& pfSqMaxDist;  // 00
};

// Calls a functor for every element.
template <class T, class F>
void ForEach(BSTArray<T>& a_array, const F& a_functor);  // callee at 0x65fda0

class ProcessLists
{
public:
    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30, the actors that get the most attention
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "highActorHandles offset");

extern ProcessLists*        g_processLists219e570;  // data at 0x219e570
extern BSTArray<ActorEntry> g_array32307a0;         // data at 0x32307a0; the actors in order

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// Partial view: its members are left out.
class Main :
    public BSTEventSink<PositionPlayerEvent>,  // 00
    public BSTEventSink<BSGamerProfileEvent>   // 08
{
public:
    void OnIdle_UpdateHighActorsArraySorted(float fMaxDistance);  // compared: 0x65a5d0
};
