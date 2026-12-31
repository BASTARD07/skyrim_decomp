// Source exposure: mixed (the pinned image listing; the sources that the included headers name).
// Code origin: the walk follows ForEachImpl in bscore/BSTHashMap_3d5c70.h; the result comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HashMapTable::ForEach, after BSTHashMap::ForEachImpl in the merged bscore/BSTHashMap_3d5c70.h
// HashMapTable, ForEach, a_functor, BSTHashMap, ConstIterator, BeginImpl, EndImpl, pCurr: from bscore/BSTHashMap_3d5c70.h; BSContainer, ForEachResult, kContinue: from bscore/ForEachResult.h; labelled there
// K, V, F, Map, it, last: GUESS(low)
#pragma once

#include "BSTHashMap_3d5c70.h"
#include "ForEachResult.h"

// Shows each used entry to the functor. The functors here never ask to stop, so their answer is not looked at. For the
// units that compare one instance of it; the units that only call it do not include this header, because the image calls
// it out of line.
template <class K, class V>
template <class F>
BSContainer::ForEachResult HashMapTable<K, V>::ForEach(const F& a_functor)
{
    typedef BSTHashMap<K, V> Map;
    typename Map::ConstIterator       it = Map::BeginImpl(*this);
    const typename Map::ConstIterator last = Map::EndImpl(*this);
    for (; it != last; ++it) {
        a_functor(it.pCurr->GetKey(), it.pCurr->Value);
    }
    return BSContainer::ForEachResult::kContinue;
}
