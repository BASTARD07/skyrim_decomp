// Near miss: 90.32% | eh-frame
// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x3f0100 TESTopic::Function3f0100
#include "include/3f0100/TESTopic_3f0100.h"

#include "../../reconstruction/bscore/BSScrapArray.h"

void TESTopic::Function3f0100()
{
    BSScrapArray<TESTopicInfo*> kept(numTopicInfos);
    for (std::uint32_t i = 0; i < numTopicInfos; ++i) {
        if (topicInfos[i]) {
            kept.Add(topicInfos[i]);
        }
    }

    if (kept.size() != numTopicInfos) {
        delete[] topicInfos;
        TESTopicInfo** infos = nullptr;
        if (kept.size()) {
            infos = new TESTopicInfo*[kept.size()];
            for (std::uint32_t i = 0; i < kept.size(); ++i) {
                infos[i] = kept[i];
            }
        }
        topicInfos = infos;
        numTopicInfos = kept.size();
    }
}
