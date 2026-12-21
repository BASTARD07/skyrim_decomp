// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159f620 BSDiscBootSystemUtility::Initialize
// Adapted bodies: none
#include "BSDiscBootSystemUtility_159f620.h"

#include <cstring>

void BSDiscBootSystemUtility::Initialize(const char* a_name, std::int32_t a_configIndex, bool a_enabled)
{
    Reset();
    if (a_name != nullptr) {
        if (primaryName[0] == 0) {
            strcpy_s(primaryName, 0x40U, a_name);
        }
        strcpy_s(secondaryName, 0x40U, a_name);
    }
    if (configIndex == -1) {
        configIndex = a_configIndex;
    }
    enabledFlag = a_enabled;
}
