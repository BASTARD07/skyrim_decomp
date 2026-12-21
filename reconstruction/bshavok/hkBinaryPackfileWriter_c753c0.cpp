// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc753c0 hkBinaryPackfileWriter::ctor
// Adapted bodies: none
#include "hkBinaryPackfileWriter_c753c0.h"

hkBinaryPackfileWriter::hkBinaryPackfileWriter()  // compared: 0xc753c0
{
    SetContainer(g_registryA);
    Func10(g_nameTable0, g_registryB);
    Func10(g_nameTable1, g_registryB);
    Func10(g_nameTable2, g_registryB);
    Func10(g_nameTable3, g_registryB);
}
