// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRigidBody, bhkRigidBody::PopTemporaryMass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::PopTemporaryMass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRigidBody, hkPropertyValue, HasProperty, GetPropertyValue, RemoveProperty, SetMass: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkPropertyValue
{
    std::uint64_t data;  // 00
};

class hkpRigidBody
{
public:
    bool HasProperty(std::uint32_t a_key) const;   // external
    void RemoveProperty(std::uint32_t a_key);      // external
    void SetMass(float a_mass);                    // external
};

class bhkRigidBody
{
public:
    static hkPropertyValue* GetPropertyValue(hkPropertyValue* a_out, const hkpRigidBody* a_body, std::uint32_t a_key);  // external
    static void PopTemporaryMass(bhkRigidBody* a_body);  // compared: 0x405b00

    std::uint8_t pad00[0x10];   // 00
    hkpRigidBody* rigidBody;    // 10
};
static_assert(offsetof(bhkRigidBody, rigidBody) == 0x10, "rigidBody offset");
