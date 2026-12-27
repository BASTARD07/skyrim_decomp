// Source exposure: mixed (the pinned image listing; through BSScrapArray.h, the sources named there; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1295990 VersionText1295990::IsSecondVersion
// CI hash: 0x1295990 ?IsSecondVersion@VersionText1295990@@SA_NPEBD@Z
// Adapted bodies: none
#include "VersionText1295990.h"

// Tells whether a list of at least seven parts starts with the mark of the second version.
bool VersionText1295990::IsSecondVersion(const char* a_text)
{
    TextArray parts;
    SplitText_a70300(a_text, g_separators1ad3e34, parts, true);
    // literal: OBSERVED; compared inline
    return parts.size() >= kNumParts ? std::strcmp(parts.data()[0].c_str(), "V2") == 0 : false;
}
