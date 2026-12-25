// Source exposure: mixed (community headers: names of form types; the listing of the pinned image)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Class, Faction, TalkingActivator, Book, Door, Ingredient, NPC, LeveledNPC, Note, LeveledItem, Cell, Reference, ActorCharacter, ProjectileMissile, ProjectileArrow, ProjectileGrenade, ProjectileBeam, ProjectileFlame, ProjectileCone, ProjectileBarrier, PlacedHazard, Info, Quest, Package, LeveledSpell, FormList, EncounterZone, Location, StoryManagerQuestNode, Relationship, Scene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FreeFunction_612130, FormTypes, a_flag, a_type, a_objectType, a_short, kSignBit, kText_18453d0, kText_1906c70, kText_1906c84, kText_1906c90, kText_1906ca8, kText_1906cb8, kText_1906cd0, kText_1906ce0, kText_1906cfc, kText_1906d08, kText_18a7a18, kText_1906d20, kText_1906e50, kText_1906e60, kText_1906e80, kText_1906e90, kText_1906ed0, kText_1906ee0, kText_1906d70, kText_1906d88, kText_1906d38, kText_1906d50, kText_1906ea8, kText_1906eb8, kText_1906e18, kText_1906e28, kText_1906de0, kText_1906df8, kText_1906db0, kText_1906dc0, kText_1906ef8, kText_1906f08, kText_1906f20, kText_1906f38, kText_1906f58, kText_1906f70, kText_19070e0, kText_19070f8, kText_19070b0, kText_19070c0, kText_1907078, kText_1907088, kText_1907048, kText_1907058, kText_1907010, kText_1907028, kText_1906fd8, ObjectFlagName: GUESS(low)
// kText_1906ff0, kText_1906f98, kText_1906fb0, kText_1907120, kText_1907130, kText_1907150, kText_1907160, kText_1907180, kText_1907190, kText_18a7fa4, kText_1907220, kText_19071e0, kText_19071f8, kText_19071b0, kText_19071c0, kText_1907238, kText_1907248, kText_1907268, kText_1907278, kText_1907290, kText_19072a8, kText_19073a8, kText_19073c0, kText_1907378, kText_1907390, kText_1907348, kText_1907360, kText_1907318, kText_1907330, kText_19072f0, kText_1907300, kText_19072c8, kText_19072d8, kText_19073e0, kText_19073f8, kText_1907418, kText_1907428, kText_1907440, kText_1907450, kText_1907518, kText_1907530, kText_1907540, kText_1907558, kText_1907568, kText_19074e8, kText_19074f8, kText_19074b8, kText_19074c8, kText_1907490, kText_19074a0, kText_1907468, kText_1907478: GUESS(low)
// kText_1907580, kText_1907590, kText_19075a8, kText_19075c0, kText_19075e0, kText_19075f8, kText_1907648, kText_1907658, kText_1907618, kText_1907628, kText_1907670, kText_1907680, kText_1907698, kText_19076a8, kText_19076c8, kText_19076d0, kText_19076f0, kText_1907700, kText_1907720, kText_1907730, kText_1907750, kText_1907760, kText_1907780, kText_1907790, kText_18454e4, kText_19077a8, kText_18a92ec, kText_19077c0, kText_19077d0, kText_19077e0, kText_1907800, kText_1907810, kText_185d424, kText_1907838, kText_184258c, kText_1907828, kText_1907850, kText_1907860, kText_1907878, kText_1907888, kText_19078a8, kText_19078b8, kText_19078d8, kText_19078e8, kText_1907904, kText_1907910, kText_1907928, kText_1907938, kText_18a8a70, kText_1907958, kText_1907970, kText_1907980: GUESS(low)
// kText_19079a0, kText_19079b0, kText_19079d8, kText_19079e8, kText_1907a00, kText_1907a10, kText_1907a30, kText_1907a48, kText_1907aa8, kText_1907ab0, kText_1907a68, kText_1907a78, kText_18a8098, kText_1907a90, kText_1907ad8: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstdint>

// Form types whose change flags have names of their own.
namespace FormTypes
{
constexpr std::uint32_t Class = 10;
constexpr std::uint32_t Faction = 11;
constexpr std::uint32_t TalkingActivator = 25;
constexpr std::uint32_t Book = 27;
constexpr std::uint32_t Door = 29;
constexpr std::uint32_t Ingredient = 30;
constexpr std::uint32_t NPC = 43;
constexpr std::uint32_t LeveledNPC = 44;
constexpr std::uint32_t Note = 48;
constexpr std::uint32_t LeveledItem = 53;
constexpr std::uint32_t Cell = 60;
constexpr std::uint32_t Reference = 61;
constexpr std::uint32_t ActorCharacter = 62;
constexpr std::uint32_t ProjectileMissile = 63;
constexpr std::uint32_t ProjectileArrow = 64;
constexpr std::uint32_t ProjectileGrenade = 65;
constexpr std::uint32_t ProjectileBeam = 66;
constexpr std::uint32_t ProjectileFlame = 67;
constexpr std::uint32_t ProjectileCone = 68;
constexpr std::uint32_t ProjectileBarrier = 69;
constexpr std::uint32_t PlacedHazard = 70;
constexpr std::uint32_t Info = 76;
constexpr std::uint32_t Quest = 77;
constexpr std::uint32_t Package = 79;
constexpr std::uint32_t LeveledSpell = 82;
constexpr std::uint32_t FormList = 91;
constexpr std::uint32_t EncounterZone = 103;
constexpr std::uint32_t Location = 104;
constexpr std::uint32_t StoryManagerQuestNode = 113;
constexpr std::uint32_t Relationship = 121;
constexpr std::uint32_t Scene = 122;
}

// The highest change flag, bit 31, as the signed number the switches compare.
constexpr std::int32_t kSignBit = INT32_MIN;

// The texts the lookup returns, declared only.
extern const char kText_18453d0[];
extern const char kText_1906c70[];
extern const char kText_1906c84[];
extern const char kText_1906c90[];
extern const char kText_1906ca8[];
extern const char kText_1906cb8[];
extern const char kText_1906cd0[];
extern const char kText_1906ce0[];
extern const char kText_1906cfc[];
extern const char kText_1906d08[];
extern const char kText_18a7a18[];
extern const char kText_1906d20[];
extern const char kText_1906e50[];
extern const char kText_1906e60[];
extern const char kText_1906e80[];
extern const char kText_1906e90[];
extern const char kText_1906ed0[];
extern const char kText_1906ee0[];
extern const char kText_1906d70[];
extern const char kText_1906d88[];
extern const char kText_1906d38[];
extern const char kText_1906d50[];
extern const char kText_1906ea8[];
extern const char kText_1906eb8[];
extern const char kText_1906e18[];
extern const char kText_1906e28[];
extern const char kText_1906de0[];
extern const char kText_1906df8[];
extern const char kText_1906db0[];
extern const char kText_1906dc0[];
extern const char kText_1906ef8[];
extern const char kText_1906f08[];
extern const char kText_1906f20[];
extern const char kText_1906f38[];
extern const char kText_1906f58[];
extern const char kText_1906f70[];
extern const char kText_19070e0[];
extern const char kText_19070f8[];
extern const char kText_19070b0[];
extern const char kText_19070c0[];
extern const char kText_1907078[];
extern const char kText_1907088[];
extern const char kText_1907048[];
extern const char kText_1907058[];
extern const char kText_1907010[];
extern const char kText_1907028[];
extern const char kText_1906fd8[];
extern const char kText_1906ff0[];
extern const char kText_1906f98[];
extern const char kText_1906fb0[];
extern const char kText_1907120[];
extern const char kText_1907130[];
extern const char kText_1907150[];
extern const char kText_1907160[];
extern const char kText_1907180[];
extern const char kText_1907190[];
extern const char kText_18a7fa4[];
extern const char kText_1907220[];
extern const char kText_19071e0[];
extern const char kText_19071f8[];
extern const char kText_19071b0[];
extern const char kText_19071c0[];
extern const char kText_1907238[];
extern const char kText_1907248[];
extern const char kText_1907268[];
extern const char kText_1907278[];
extern const char kText_1907290[];
extern const char kText_19072a8[];
extern const char kText_19073a8[];
extern const char kText_19073c0[];
extern const char kText_1907378[];
extern const char kText_1907390[];
extern const char kText_1907348[];
extern const char kText_1907360[];
extern const char kText_1907318[];
extern const char kText_1907330[];
extern const char kText_19072f0[];
extern const char kText_1907300[];
extern const char kText_19072c8[];
extern const char kText_19072d8[];
extern const char kText_19073e0[];
extern const char kText_19073f8[];
extern const char kText_1907418[];
extern const char kText_1907428[];
extern const char kText_1907440[];
extern const char kText_1907450[];
extern const char kText_1907518[];
extern const char kText_1907530[];
extern const char kText_1907540[];
extern const char kText_1907558[];
extern const char kText_1907568[];
extern const char kText_19074e8[];
extern const char kText_19074f8[];
extern const char kText_19074b8[];
extern const char kText_19074c8[];
extern const char kText_1907490[];
extern const char kText_19074a0[];
extern const char kText_1907468[];
extern const char kText_1907478[];
extern const char kText_1907580[];
extern const char kText_1907590[];
extern const char kText_19075a8[];
extern const char kText_19075c0[];
extern const char kText_19075e0[];
extern const char kText_19075f8[];
extern const char kText_1907648[];
extern const char kText_1907658[];
extern const char kText_1907618[];
extern const char kText_1907628[];
extern const char kText_1907670[];
extern const char kText_1907680[];
extern const char kText_1907698[];
extern const char kText_19076a8[];
extern const char kText_19076c8[];
extern const char kText_19076d0[];
extern const char kText_19076f0[];
extern const char kText_1907700[];
extern const char kText_1907720[];
extern const char kText_1907730[];
extern const char kText_1907750[];
extern const char kText_1907760[];
extern const char kText_1907780[];
extern const char kText_1907790[];
extern const char kText_18454e4[];
extern const char kText_19077a8[];
extern const char kText_18a92ec[];
extern const char kText_19077c0[];
extern const char kText_19077d0[];
extern const char kText_19077e0[];
extern const char kText_1907800[];
extern const char kText_1907810[];
extern const char kText_185d424[];
extern const char kText_1907838[];
extern const char kText_184258c[];
extern const char kText_1907828[];
extern const char kText_1907850[];
extern const char kText_1907860[];
extern const char kText_1907878[];
extern const char kText_1907888[];
extern const char kText_19078a8[];
extern const char kText_19078b8[];
extern const char kText_19078d8[];
extern const char kText_19078e8[];
extern const char kText_1907904[];
extern const char kText_1907910[];
extern const char kText_1907928[];
extern const char kText_1907938[];
extern const char kText_18a8a70[];
extern const char kText_1907958[];
extern const char kText_1907970[];
extern const char kText_1907980[];
extern const char kText_19079a0[];
extern const char kText_19079b0[];
extern const char kText_19079d8[];
extern const char kText_19079e8[];
extern const char kText_1907a00[];
extern const char kText_1907a10[];
extern const char kText_1907a30[];
extern const char kText_1907a48[];
extern const char kText_1907aa8[];
extern const char kText_1907ab0[];
extern const char kText_1907a68[];
extern const char kText_1907a78[];
extern const char kText_18a8098[];
extern const char kText_1907a90[];
extern const char kText_1907ad8[];

// Names one change flag of a saved form.
const char* FreeFunction_612130(std::int32_t a_flag, std::uint32_t a_type, bool a_short);
