// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd028f0 BSGamerProfile::ctor
// CI hash: 0xd028f0 ??1BSGamerProfile@@UEAA@XZ
// Adapted bodies: none
#include "BSGamerProfile_d028f0.h"

// Unregister from the save-data manager and tear down the profile event source.
BSGamerProfile::~BSGamerProfile()
{
    SaveDataManager_d028f0* manager = GetSaveDataManager_d028f0();
    RemoveListener_d028f0(manager->source, this);
    profileSource.DestroyProfileSource_d028f0();
}
