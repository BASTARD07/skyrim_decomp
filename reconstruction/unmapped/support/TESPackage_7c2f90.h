// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormBase7c2f90, PackageList7c2f90, Player7c2f90, g_player7c2f90, TESPackage: GUESS(low) STANDIN
// TESPackage::sub_1407177F0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage;

struct PackageList7c2f90
{
    void Remove(TESPackage* a_package);
};

struct Player7c2f90
{
    std::uint8_t unk00[0x70];     // +0x00
    PackageList7c2f90 packages;   // +0x70
};
static_assert(offsetof(Player7c2f90, packages) == 0x70, "Player7c2f90::packages offset mismatch");

extern Player7c2f90* g_player7c2f90;

class FormBase7c2f90
{
public:
    virtual ~FormBase7c2f90();
};

class TESPackage : public FormBase7c2f90
{
public:
    ~TESPackage() override;  // compared: 0x7c2f90
};
