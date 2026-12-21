// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// bhkRigidBody, bhkRigidBody::sub_140DB76C0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMotion105c9d0, hkpRigidBody105c9d0, GetMass, GetMotion, unk00, motion, body, activeMotion: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpMotion105c9d0 {
    float GetMass() const;  // rva: 0xb4f4b0
};

struct hkpRigidBody105c9d0 {
    std::uint8_t unk00[0x150];
    hkpMotion105c9d0 motion;

    const hkpMotion105c9d0* GetMotion() const;  // rva: 0xb4d460
};

static_assert(offsetof(hkpRigidBody105c9d0, motion) == 0x150, "motion offset");

class bhkRigidBody {
public:
    std::uint8_t unk00[0x10];
    hkpRigidBody105c9d0* body;

    float sub_140DB76C0() const;  // compared: 0x105c9d0
};

static_assert(offsetof(bhkRigidBody, body) == 0x10, "body offset");
