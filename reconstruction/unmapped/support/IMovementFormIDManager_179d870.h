// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IMovementFormIDManager: EXE_RTTI STANDIN; partial
// g_instance324ea28, g_object20b8040: GUESS(low)
#pragma once

class IMovementFormIDManager;
extern IMovementFormIDManager* g_instance324ea28;

class IMovementFormIDManager
{
public:
    IMovementFormIDManager();
    virtual ~IMovementFormIDManager()  // 00
    {
        g_instance324ea28 = nullptr;
    }
};

extern IMovementFormIDManager g_object20b8040;
