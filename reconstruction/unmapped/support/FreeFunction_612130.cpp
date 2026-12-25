// Source exposure: mixed (community headers: names of form types; the listing of the pinned image)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// 0x612130 FreeFunction_612130
// CI hash: 0x612130 ?FreeFunction_612130@@YAPEBDHI_N@Z
// Labels: FreeFunction_612130.h.
// Adapted bodies: none.
#include "FreeFunction_612130.h"

// Name of a change flag of a reference that is no actor. guess: a_objectType is meant to be the type of the object that the
// reference stands for, since a door has a flag of its own here.
inline const char* ObjectFlagName(std::int32_t a_flag, std::uint32_t a_objectType, bool a_short)
{
    switch (a_flag) {
    case 0x400:
        return a_short ? kText_1907120 : kText_1907130;
    case 0x800:
        return a_short ? kText_1907150 : kText_1907160;
    case 0x1000:
        return a_short ? kText_1907180 : kText_1907190;
    case 0x200000:
        return a_short ? kText_18a7fa4 : kText_1907220;
    case 0x400000:
        return a_short ? kText_19071e0 : kText_19071f8;
    case 0x800000:
        return a_short ? kText_19071b0 : kText_19071c0;
    }
    // BUG: original asks for a door here, but its only caller hands over the type of the reference itself and never that of its
    // object, so this name is never given.
    if (a_objectType == FormTypes::Door) {
        switch (a_flag) {
        case 0x20000:
            return a_short ? kText_1907238 : kText_1907248;
        }
    }
    return kText_1907ad8;
}

// Returns the name of one change flag of a saved form, short or long. Flag 1 has the same name for every form;
// the names of the others depend on the form type. A flag that is not known gives a fallback text.
const char* FreeFunction_612130(std::int32_t a_flag, std::uint32_t a_type, bool a_short)
{
    if (a_flag == 1) {
        return a_short ? kText_18453d0 : kText_1906c70;
    }
    switch (a_type) {
    case FormTypes::Reference:
    case FormTypes::ActorCharacter:
    case FormTypes::ProjectileMissile:
    case FormTypes::ProjectileArrow:
    case FormTypes::ProjectileGrenade:
    case FormTypes::ProjectileBeam:
    case FormTypes::ProjectileFlame:
    case FormTypes::ProjectileCone:
    case FormTypes::ProjectileBarrier:
    case FormTypes::PlacedHazard:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_1906c84 : kText_1906c90;
        case 0x4:
            return a_short ? kText_1906ca8 : kText_1906cb8;
        case 0x8:
            return a_short ? kText_1906cd0 : kText_1906ce0;
        case 0x10:
            return a_short ? kText_1906cfc : kText_1906d08;
        case 0x20:
            return a_short ? kText_18a7a18 : kText_1906d20;
        case 0x40:
            return a_short ? kText_1906e50 : kText_1906e60;
        case 0x80:
            return a_short ? kText_1906e80 : kText_1906e90;
        case 0x2000000:
            return a_short ? kText_1906ed0 : kText_1906ee0;
        case 0x4000000:
            return a_short ? kText_1906d70 : kText_1906d88;
        case 0x8000000:
            return a_short ? kText_1906d38 : kText_1906d50;
        case 0x10000000:
            return a_short ? kText_1906ea8 : kText_1906eb8;
        case 0x20000000:
            return a_short ? kText_1906e18 : kText_1906e28;
        case 0x40000000:
            return a_short ? kText_1906de0 : kText_1906df8;
        case kSignBit:
            return a_short ? kText_1906db0 : kText_1906dc0;
        }
        if (a_type != FormTypes::ActorCharacter) {
            // BUG: original hands over the type of the reference itself, not of its object, so the flag of a door that leads
            // elsewhere gets the fallback text instead of its own.
            return ObjectFlagName(a_flag, a_type, a_short);
        }
        switch (a_flag) {
        case 0x400:
            return a_short ? kText_1906ef8 : kText_1906f08;
        case 0x800:
            return a_short ? kText_1906f20 : kText_1906f38;
        case 0x1000:
            return a_short ? kText_1906f58 : kText_1906f70;
        case 0x20000:
            return a_short ? kText_19070e0 : kText_19070f8;
        case 0x40000:
            return a_short ? kText_19070b0 : kText_19070c0;
        case 0x80000:
            return a_short ? kText_1907078 : kText_1907088;
        case 0x100000:
            return a_short ? kText_1907048 : kText_1907058;
        case 0x200000:
            return a_short ? kText_1907010 : kText_1907028;
        case 0x400000:
            return a_short ? kText_1906fd8 : kText_1906ff0;
        case 0x800000:
            return a_short ? kText_1906f98 : kText_1906fb0;
        }
        break;
    case FormTypes::Quest:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_1907268 : kText_1907278;
        case 0x4:
            return a_short ? kText_1907290 : kText_19072a8;
        case 0x4000000:
            return a_short ? kText_19073a8 : kText_19073c0;
        case 0x8000000:
            return a_short ? kText_1907378 : kText_1907390;
        case 0x10000000:
            return a_short ? kText_1907348 : kText_1907360;
        case 0x20000000:
            return a_short ? kText_1907318 : kText_1907330;
        case 0x40000000:
            return a_short ? kText_19072f0 : kText_1907300;
        case kSignBit:
            return a_short ? kText_19072c8 : kText_19072d8;
        }
        break;
    case FormTypes::Relationship:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_19073e0 : kText_19073f8;
        }
        break;
    case FormTypes::Info:
        switch (a_flag) {
        case kSignBit:
            return a_short ? kText_1907418 : kText_1907428;
        }
        break;
    case FormTypes::Note:
        switch (a_flag) {
        case kSignBit:
            return a_short ? kText_1907440 : kText_1907450;
        }
        break;
    case FormTypes::Cell:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_18453d0 : kText_1907518;
        case 0x4:
            return a_short ? kText_1907530 : kText_1907540;
        case 0x8:
            return a_short ? kText_1907558 : kText_1907568;
        case 0x10000000:
            return a_short ? kText_19074e8 : kText_19074f8;
        case 0x20000000:
            return a_short ? kText_19074b8 : kText_19074c8;
        case 0x40000000:
            return a_short ? kText_1907490 : kText_19074a0;
        case kSignBit:
            return a_short ? kText_1907468 : kText_1907478;
        }
        break;
    case FormTypes::Faction:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_1907580 : kText_1907590;
        case 0x4:
            return a_short ? kText_19075a8 : kText_19075c0;
        case kSignBit:
            return a_short ? kText_19075e0 : kText_19075f8;
        }
        break;
    case FormTypes::Package:
        switch (a_flag) {
        case 0x40000000:
            return a_short ? kText_1907648 : kText_1907658;
        case kSignBit:
            return a_short ? kText_1907618 : kText_1907628;
        }
        break;
    case FormTypes::NPC:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_1907670 : kText_1907680;
        case 0x4:
            return a_short ? kText_1907698 : kText_19076a8;
        case 0x8:
            return a_short ? kText_19076c8 : kText_19076d0;
        case 0x10:
            return a_short ? kText_19076f0 : kText_1907700;
        case 0x20:
            return a_short ? kText_1907720 : kText_1907730;
        case 0x40:
            return a_short ? kText_1907750 : kText_1907760;
        case 0x200:
            return a_short ? kText_1907780 : kText_1907790;
        case 0x400:
            return a_short ? kText_18454e4 : kText_19077a8;
        case 0x800:
            return a_short ? kText_18a92ec : kText_19077c0;
        case 0x1000:
            return a_short ? kText_19077d0 : kText_19077e0;
        case 0x2000:
            return a_short ? kText_1907800 : kText_1907810;
        case 0x1000000:
            return a_short ? kText_185d424 : kText_1907838;
        case 0x2000000:
            return a_short ? kText_184258c : kText_1907828;
        }
        break;
    case FormTypes::Class:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_1907850 : kText_1907860;
        }
        break;
    case FormTypes::EncounterZone:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_1907878 : kText_1907888;
        case kSignBit:
            return a_short ? kText_19078a8 : kText_19078b8;
        }
        break;
    case FormTypes::StoryManagerQuestNode:
        switch (a_flag) {
        case kSignBit:
            return a_short ? kText_19078d8 : kText_19078e8;
        }
        break;
    case FormTypes::Scene:
        switch (a_flag) {
        case kSignBit:
            return a_short ? kText_1907904 : kText_1907910;
        }
        break;
    case FormTypes::Location:
        switch (a_flag) {
        case 0x40000000:
            return a_short ? kText_1907928 : kText_1907938;
        case kSignBit:
            return a_short ? kText_18a8a70 : kText_1907958;
        }
        break;
    case FormTypes::FormList:
        switch (a_flag) {
        case kSignBit:
            return a_short ? kText_1907970 : kText_1907980;
        }
        break;
    case FormTypes::LeveledNPC:
    case FormTypes::LeveledItem:
    case FormTypes::LeveledSpell:
        switch (a_flag) {
        case kSignBit:
            return a_short ? kText_19079a0 : kText_19079b0;
        }
        break;
    case FormTypes::Ingredient:
        switch (a_flag) {
        case kSignBit:
            return a_short ? kText_19079d8 : kText_19079e8;
        }
        break;
    default:
        switch (a_flag) {
        case 0x2:
            return a_short ? kText_1907a00 : kText_1907a10;
        case 0x4:
            return a_short ? kText_1907a30 : kText_1907a48;
        }
        switch (a_type) {
        case FormTypes::TalkingActivator:
            switch (a_flag) {
            case 0x800000:
                return a_short ? kText_1907aa8 : kText_1907ab0;
            }
            break;
        case FormTypes::Book:
            switch (a_flag) {
            case 0x20:
                return a_short ? kText_1907a68 : kText_1907a78;
            case 0x40:
                return a_short ? kText_18a8098 : kText_1907a90;
            }
            break;
        }
        break;
    }
    return kText_1907ad8;
}
