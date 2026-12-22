// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona002a0, TargetA002a0, TargetA002a0::Slot00, TargetA002a0::Slot01, TargetA002a0::Slot02, EquipMgrA002a0, g_equipMgrA002a0, g_infoA002a0, Equip6DC5D0, a_self, a_arg1, a_arg2, a_arg3, a_info, a_mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TargetA002a0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(const void* a_info, std::uint32_t a_arg1, std::uint32_t a_mode);
};

struct EquipMgrA002a0;
extern EquipMgrA002a0* g_equipMgrA002a0;
extern const std::uint8_t g_infoA002a0[];

void Equip6DC5D0(EquipMgrA002a0* a_mgr, void* a_arg2, void* a_arg3);

void Functiona002a0(TargetA002a0* a_self, std::uint32_t a_arg1, void* a_arg2, void* a_arg3);  // compared: 0xa002a0
