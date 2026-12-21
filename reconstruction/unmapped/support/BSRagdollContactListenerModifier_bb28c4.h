// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the class name from the CrashLogger PDB.
// BSRagdollContactListenerModifier: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSRagdollContactListenerModifierBase00, BSRagdollContactListenerModifierBase50, unk08, Slot00, Slot01, Slot02: GUESS(low) STANDIN; partial views, the base offsets and destructor slots are observed
#pragma once

#include <cstdint>

// The primary base.
class BSRagdollContactListenerModifierBase00
{
public:
    virtual ~BSRagdollContactListenerModifierBase00();  // 00
    std::uint64_t unk08[0x9];  // 08, up to the next base
};
static_assert(sizeof(BSRagdollContactListenerModifierBase00) == 0x50, "BSRagdollContactListenerModifierBase00 size");

// The base at offset 0x50.
class BSRagdollContactListenerModifierBase50
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual ~BSRagdollContactListenerModifierBase50();  // 03
};

class BSRagdollContactListenerModifier : public BSRagdollContactListenerModifierBase00, public BSRagdollContactListenerModifierBase50
{
public:
    BSRagdollContactListenerModifier();
    ~BSRagdollContactListenerModifier() override;
};
