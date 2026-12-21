// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x181860 ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic
// Adapted bodies: none
#include "ExtraInfoGeneralTopic_181860.h"

// Clears flag48 on the owned general topic data and deletes it.
ExtraInfoGeneralTopic::~ExtraInfoGeneralTopic()
{
    data->flag48 = false;
    delete data;
}
