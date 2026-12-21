// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x93a930 StealthMeter::sub_140883EA0
// Adapted bodies: none
#include "StealthMeter_93a930.h"

// Updates the stealth meter state and dispatches state-change notifications when both masked fields equal 8 and a_flag changes.
void StealthMeter::sub_140883EA0(std::uint32_t a_val, bool a_flag)
{
    if (((field30 & 0x8FU) == 8U) && ((field48 & 0x8FU) == 8U))
    {
        if (a_flag != flag90)
        {
            if (a_flag)
            {
                Functioncf5e50(obj28, field38, gStr1976e6c, 0U);
                Function936340(gStr1976e78, true);
                field88 = a_val;
            }
            else
            {
                Functioncf5e50(obj28, field38, gStr1976e88, 0U);
                Function936340(gStr1976e78, false);
            }
        }
        field8C = a_val;
        flag90 = a_flag;
        flag91 = a_flag;
    }
}
