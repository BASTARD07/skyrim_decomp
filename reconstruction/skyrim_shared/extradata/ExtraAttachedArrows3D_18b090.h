// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAttachedArrows3D, ExtraAttachedArrows3D::IsEqual, ExtraAttachedArrows3D::~ExtraAttachedArrows3D, ExtraAttachedArrows3D::GetType, ExtraAttachedArrows3D::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAttachedArrows3D::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// entries, count: GUESS(low); layout stand-ins read from the listing and the PDB form
#pragma once

#include <cstdint>
#include <cstddef>

struct Unk18B090Entry
{
    void* field00;  // 00
    void* field08;  // 08
    void* field10;  // 10
};

class ExtraAttachedArrows3D
{
public:
    virtual ~ExtraAttachedArrows3D();  // 00
    bool IsEqual(ExtraAttachedArrows3D* a_other);  // compared: 0x18b090

    std::uint8_t unk08[0x8];     // 08
    Unk18B090Entry* entries;     // 10
    std::uint8_t unk18[0x8];     // 18
    std::uint32_t count;         // 20
    std::uint32_t unk24;         // 24
    std::uint16_t nextStorage;   // 28
    std::uint16_t oldestStorage; // 2A
    std::uint32_t pad2C;         // 2C
};
static_assert(sizeof(ExtraAttachedArrows3D) == 0x30, "ExtraAttachedArrows3D size");
