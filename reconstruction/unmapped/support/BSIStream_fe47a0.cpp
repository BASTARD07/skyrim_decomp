// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfe47a0 BSIStream::ctor
// CI hash: 0xfe47a0 ??0BSIStream@@QEAA@AEBVBSResourceStreamPtr@@@Z
// Adapted bodies: none
#include "BSIStream_fe47a0.h"

// Opens a resource stream reference, queries its name, and initializes the base binary input stream.
BSIStream::BSIStream(const BSResourceStreamPtr& a_stream)
    : BSIStreamBase(BSStreamOpenArgs(a_stream))
{
}
