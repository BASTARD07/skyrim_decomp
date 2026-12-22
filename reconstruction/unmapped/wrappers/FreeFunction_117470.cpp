// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x117470 Function117470
// CI hash: 0x117470 ?Function117470@@YAPEAUElem117470@@PEBUHost117470@@_K@Z
// Adapted bodies: none
// Function117470, Host117470, Elem117470, data, raw: GUESS(low) STANDIN
#include "FreeFunction_117470.h"

// Returns a pointer to the indexed 16-byte element in the host buffer.
Elem117470* Function117470(const Host117470* a_host, std::uint64_t a_index)
{
    return &a_host->data[a_index];
}
