// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base declarations from the community kit.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode, NiAVObject, NiObject, NiUpdateData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSwitchNode: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiSwitchNode::UpdateControllers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSwitchNode::flags, NiSwitchNode::index, NiSwitchNode::unk12A, NiSwitchNode::unk130, NiSwitchNode::GetControllers, NiSwitchNode::GetChildAt, kUpdateOnlyActiveChild, kUpdateControllersBit, NiTimeController, NiTimeController::next, NiTimeController::unkSlot25, NiTimeController::unkSlot26, NiTimeController::Update, NiUpdateData::unk00, NiUpdateData::flags, kControllersOffset, kChildrenOffset, kNextControllerOffset, NiTimeController::unk10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiNode.h"

constexpr std::uint16_t kUpdateOnlyActiveChild = 0x1;  // bit 0 of the switch flags
constexpr std::uint32_t kUpdateControllersBit = 0x1;   // bit 0 of the update data flags
constexpr std::size_t kControllersOffset = 0x18;       // first controller pointer inside the node
constexpr std::size_t kChildrenOffset = 0x118;         // child pointer array inside the node

class NiUpdateData
{
public:
    std::uint32_t unk00;  // 00
    std::uint32_t flags;  // 04
};

class NiTimeController : public NiObject
{
public:
    virtual void unkSlot25();                  // 25
    virtual void unkSlot26();                  // 26
    virtual void Update(NiUpdateData& a_data);  // 27

    std::uint8_t       unk10[0x30];  // 10
    NiTimeController*  next;         // 40
};
static_assert(offsetof(NiTimeController, next) == 0x40, "next offset");

class NiSwitchNode : public NiNode
{
public:
    // Updates the active child's controllers, or the whole node when not limited to the active child.
    void UpdateControllers(NiUpdateData& a_data) override;  // 25, compared: 0xeedb90

    std::uint16_t flags;      // 128
    std::uint8_t  unk12A[2];  // 12A
    std::int32_t  index;      // 12C
    std::uint8_t  unk130[0x20];  // 130

private:
    // Reads the first controller pointer stored inside the node.
    NiTimeController* GetControllers() const
    {
        return *reinterpret_cast<NiTimeController* const*>(reinterpret_cast<const std::uint8_t*>(this) + kControllersOffset);
    }

    // Reads one entry of the child pointer array stored inside the node.
    NiAVObject* GetChildAt(std::uint32_t a_idx) const
    {
        return (*reinterpret_cast<NiAVObject* const* const*>(reinterpret_cast<const std::uint8_t*>(this) + kChildrenOffset))[a_idx];
    }

};
static_assert(offsetof(NiSwitchNode, flags) == 0x128, "flags offset");
static_assert(offsetof(NiSwitchNode, index) == 0x12C, "index offset");
static_assert(sizeof(NiSwitchNode) == 0x150, "NiSwitchNode size");
