// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// MovementInterfaceKey, g_pathManagerKey3350990, g_handlerKey3350fc0, g_plannerKey3351008, g_tweenerKey3351168, unk00: GUESS(low) STANDIN; the globals are named after the interface that the agents hand out for them, and are not yet defined in this repository
#pragma once

// Names one of the interfaces that a movement agent hands out. Agents only compare it.
struct MovementInterfaceKey
{
    const void* unk00;  // 00
};

extern const MovementInterfaceKey g_pathManagerKey3350990;
extern const MovementInterfaceKey g_handlerKey3350fc0;
extern const MovementInterfaceKey g_plannerKey3351008;
extern const MovementInterfaceKey g_tweenerKey3351168;
