// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x638580 Function638580
// CI hash: 0x638580 ?Function638580@@YAXPEBQEBEPEAUBuffer638580@@@Z
// Adapted bodies: none.
#include "FreeFunction_638580.h"

// Skip the tag, decode the length and transfer the payload using the prepared mode.
void Function638580(const unsigned char* const* source, Buffer638580* buffer)
{
    const unsigned char* payload = *source + 1;
    unsigned length = 0;
    payload += decode638580(payload, &length);
    prepare638580(buffer, length);
    transfer638580(buffer, payload, length, buffer->mode, true);
}
