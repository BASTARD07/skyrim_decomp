// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kSelf, kFireAndForget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
// 0x1466e0 AlchemyItem::GetDelivery
// 0x146670 AlchemyItem::GetCastingType
// 0x1466d0 AlchemyItem::GetDataSize
#include "AlchemyItem_1466e0.h"

// RVA 0x1466e0, 3 bytes: returns delivery 0.
MagicSystem::Delivery AlchemyItem::GetDelivery() const
{
    return MagicSystem::Delivery::kSelf;
}

// RVA 0x146670, 6 bytes: returns casting type 1.
MagicSystem::CastingType AlchemyItem::GetCastingType() const
{
    return MagicSystem::CastingType::kFireAndForget;
}

// RVA 0x1466d0, 6 bytes: returns 0x20.
std::uint32_t AlchemyItem::GetDataSize() const
{
    return 0x20;
}
