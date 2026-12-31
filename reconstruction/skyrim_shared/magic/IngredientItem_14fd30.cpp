// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kSelf, kFireAndForget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
// 0x14fd30 IngredientItem::GetDelivery
// 0x14fce0 IngredientItem::GetCastingType
// 0x14fcf0 IngredientItem::GetChunkID
#include "IngredientItem_14fd30.h"

MagicSystem::Delivery IngredientItem::GetDelivery() const
{
    return MagicSystem::Delivery::kSelf;
}

MagicSystem::CastingType IngredientItem::GetCastingType() const
{
    return MagicSystem::CastingType::kFireAndForget;
}

std::uint32_t IngredientItem::GetChunkID()
{
    return 0x54494E45;
}
