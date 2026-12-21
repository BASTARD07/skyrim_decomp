// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// bhkUnaryAction: GUESS(low)
// bhkUnaryAction::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24); bhkUnaryAction::IsEqual_140DEB840
// NiObject: CRASHLOGGER_PDB(59818@2026.10.24); NiObject::IsEqual (external base comparison)
#pragma once

#include <cstdint>
#include <cstddef>

// NiObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); base whose IsEqual compares the common part.
class NiObject
{
public:
    bool IsEqual(const NiObject* other);
};

// bhkActionAnchor: GUESS(low); stand-in for the anchor object the action points at.
struct bhkActionAnchor
{
    std::uint8_t unk00[0x30];
};

// bhkActionOwner: GUESS(low); stand-in for the owner that holds the anchor at +0x30.
struct bhkActionOwner
{
    std::uint8_t unk00[0x30];
    bhkActionAnchor* anchor30;
};

class bhkUnaryAction : public NiObject
{
public:
    bool IsEqual(const bhkUnaryAction* other);  // compared: 0x1090b50

    std::uint8_t unk00[0x10];
    bhkActionOwner* owner10;
};
