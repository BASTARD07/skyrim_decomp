// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialoguePackage, DialoguePackage::~DialoguePackage, DialoguePackage::unk0E0, DialoguePackage::unk0E4, DialoguePackage::unk0E8, DialoguePackage::unk0EC, DialoguePackage::unk0F0, DialoguePackage::unk0F8, TESPackage, TESPackage::~TESPackage, PlayerCharacter, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::closestConversation, PlayerCharacter::aiConversationRunning: GUESS(low); named after the two conversation-package pointers that sit 0x10 apart in CommonLibSSE-NG's player layout, whose offsets there differ from these
// PlayerCharacter::unk000, PlayerCharacter::unk6C8, g_player3230778, TESPackage::unk08, ActorHandle::handle: GUESS(low)
#pragma once

#include <cstdint>

class DialoguePackage;

// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced to the two conversation pointers this destructor clears
class PlayerCharacter
{
public:
    std::uint8_t unk000[0x6C0];              // 000
    DialoguePackage* closestConversation;    // 6C0
    std::uint64_t unk6C8;                    // 6C8
    DialoguePackage* aiConversationRunning;  // 6D0
};
extern PlayerCharacter* g_player3230778;

class TESPackage
{
public:
    virtual ~TESPackage();  // out of line

    std::uint8_t unk08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

struct ActorHandle
{
    std::uint32_t handle;  // 00
};

class DialoguePackage : public TESPackage
{
public:
    ~DialoguePackage() override;

    std::uint32_t unk0E0;  // 0E0
    std::uint32_t unk0E4;  // 0E4
    ActorHandle unk0E8;    // 0E8
    ActorHandle unk0EC;    // 0EC
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
};
static_assert(sizeof(DialoguePackage) == 0x100, "DialoguePackage size");
