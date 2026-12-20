// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, the image's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x11d3190 (skyrim/ai/movement/MovementPathManagerAgent_11d3190): source copied, the class, the interface and its key replaced.
// 0x1223fb0 MovementHandlerAgentDirectControl::QueryInterface
// CI hash: 0x1223fb0 ?QueryInterface@MovementHandlerAgentDirectControl@@UEAAPEAXPEBUMovementInterfaceKey@@@Z
// Adapted bodies: none.
#include "MovementHandlerAgentDirectControl_1223fb0.h"

// Returns the interface that the key names, or null.
void* MovementHandlerAgentDirectControl::QueryInterface(const MovementInterfaceKey* a_key)
{
    return a_key->unk00 == g_handlerKey3350fc0.unk00 ? static_cast<IMovementHandlerAgent*>(this) : nullptr;
}
