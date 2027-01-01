// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 symbol map names; the pinned image listing). The F4 sibling resemblances were identified by the origin check.
// Code origin: the walk over the topic lists is written from the pinned image listing; the table walk is taken from skyrim_shared/quest/AliasReferenceTable_3dc880.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3dcc40 TESQuest::ForEachTopicList<TopicFinder>
// CI hash: 0x3dcc40 ??$ForEachTopicList@VTopicFinder@@@TESQuest@@QEBAXAEAVTopicFinder@@@Z
// Adapted bodies: GetOccupied, BeginImpl, EndImpl and the table iterator from the merged header skyrim_shared/quest/AliasReferenceTable_3dc880.h (MIT)
#include "TESQuest_3dcc40.h"

// Goes through every list of topics of the quest: those of its branches, then the lists without one.
// The instance that looks for a topic with a certain subtype.
template void TESQuest::ForEachTopicList<TopicFinder>(TopicFinder& a_visit) const;
