// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xc59040.
// SPDX-License-Identifier: CC0-1.0
// 0xc59040 hkPackfileWriter::setContents
// Adapted bodies: none
#include "hkPackfileWriter_c59040.h"

void hkPackfileWriter::setContents(
    const void* data,
    const void* klass,
    const void* options)
{
    TypeRegistryProvider* provider = g_typeRegistryProvider;
    SetContentsImpl(data, klass, provider->GetRegistry(), options);
}
