// Source exposure: mixed (community declarations, the 2013 map, CrashLogger names, sibling sources through BSTArray_ce0a20.h and the pinned image).
// Code origin: the scrap array twin of the merged 0x4dee10 (unmapped/support/FetchConnectedNavmeshinfoFunctor_4dee10).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FetchConnectedNavmeshinfoFunctor, FetchConnectedNavmeshinfoFunctor::operator(), infos, a_info: from FreeFunction_4dd710.h, labelled there
// BSNavmeshInfo_4dd310, BSContainer, ForEachResult, kStop, kContinue: from FreeFunction_4dd310.h, labelled there
// BSScrapArrayAllocator, BSTArrayBase, Find, kNoIndex, AddUnchecked: from bscore/BSTArray_ce0a20.h, labelled there
// result: GUESS(low)
#pragma once

#include "FreeFunction_4dd710.h"
#include "../../bscore/BSTArray_ce0a20.h"

// Collects connected navmesh information in the scrap array.
template <>
BSContainer::ForEachResult FetchConnectedNavmeshinfoFunctor<BSScrapArrayAllocator>::operator()(const BSNavmeshInfo_4dd310& a_info);  // compared: 0x4ded60
