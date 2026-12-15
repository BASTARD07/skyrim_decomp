// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function3f28a0: GUESS(low); no public name found for this member
// ApplySpeechCraftFavorModifier, GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// playerCharacter: GUESS(low); the singleton pointer read from the listing
// topicType, flags, value34, fieldB8, GetValue_01: GUESS(low); offsets and the slot call read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct DefaultObjectValue
{
    std::uint8_t unk00[0x34];  // 00
    float value34;             // 34
};
static_assert(offsetof(DefaultObjectValue, value34) == 0x34, "value34 offset");

class BGSDefaultObjectManager
{
public:
    static DefaultObjectValue* GetDefaultObject(std::uint32_t a_id);  // callee at 0x154440, not compared here
};

class AiFormulas
{
public:
    static float ApplySpeechCraftFavorModifier(float a_value, float a_modifier);  // callee at 0x41dce0, not compared here
};

struct PlayerValueObject
{
    virtual ~PlayerValueObject();
    virtual float GetValue_01(std::int32_t a_arg);  // slot 01, called with 0x11

    std::uint8_t unk08;  // 08
};

struct PlayerCharacterStandin
{
    std::uint8_t unk00[0xB8];  // 00
    PlayerValueObject fieldB8;  // B8
};
static_assert(offsetof(PlayerCharacterStandin, fieldB8) == 0xB8, "fieldB8 offset");

extern PlayerCharacterStandin* playerCharacter;

class TESTopicInfo
{
public:
    std::int32_t Function3f28a0();  // compared: 0x3f28a0

    std::uint8_t unk00[0x3B];  // 00
    std::uint8_t topicType;    // 3B
    std::uint16_t flags;       // 3C
    std::uint8_t unk3E[0xA];   // 3E
};
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");
static_assert(offsetof(TESTopicInfo, topicType) == 0x3B, "topicType offset");
static_assert(offsetof(TESTopicInfo, flags) == 0x3C, "flags offset");
