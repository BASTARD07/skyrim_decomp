// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14d840 EffectSettingCollection::dtor_deleting
// CI hash: 0x14d840 ??_GEffectSettingCollection@@UEAAPEAXI@Z
// Adapted bodies: none
#include "EffectSettingCollection_14d840.h"

// Clears the collection before destroying member08.
// noexcept: the target's exception data has a terminate state covering this call.
EffectSettingCollection::~EffectSettingCollection() noexcept
{
    Clear();
}
