// Source exposure: mixed (the pinned image listing; solved units of this project; the sources named in the header).
// Code origin: written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96ba60 RaceSexMenu::Function96ba60
// Adapted bodies: none
// chosen, type, finder, current, slider, count, value, part, typeMask, parts: GUESS(low); the other labels are in the header
#include "RaceSexMenu_96ba60.h"

// Gives the player the head parts that the sliders point at, one of each type after the first, with their extra parts. A
// slider that points past the end of its list stands for the first part.
void RaceSexMenu::Function96ba60()
{
    OwnedHeadParts chosen;
    for (std::uint32_t type = 1; type < 7; ++type) {
        HeadPartSliderFinder finder(type);
        RaceComponent&       current = Current();
        VisitElements(current.sliders, finder);
        const std::uint32_t slider = finder.result;

        const std::uint32_t count = headParts[type].QSize();
        // NOTE: original: the value is read before the slider is known to exist.
        const float         value = current.sliders[slider].currentValue;
        if (count > value && current.sliders.QSize() > slider) {
            BGSHeadPart3cb8b0* const& part = headParts[type][static_cast<std::uint32_t>(value)];
            chosen.Add(part);
        } else if (count > 0) {
            chosen.Add(headParts[type][0]);
        }
    }

    std::uint32_t  typeMask = 0;
    OwnedHeadParts parts;
    Function3ca030(chosen, HeadPartCollector3cb8b0{ &parts, &typeMask });
    g_player3230778->GetActorBase()->Function3c5850();
    g_player3230778->GetActorBase()->MergeHeadPartList(parts);
}
