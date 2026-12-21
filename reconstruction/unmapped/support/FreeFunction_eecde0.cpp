// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeecde0 Functioneecde0
// Adapted bodies: none
#include "FreeFunction_eecde0.h"

// Writes both 4-byte fields of the pair to the binary output stream and advances the stream position.
void Functioneecde0(const StreamPairData* a_pair, StreamArchive& a_stream)
{
    a_stream.outputStream->WriteValue(a_pair->first);
    a_stream.outputStream->WriteValue(a_pair->second);
}
