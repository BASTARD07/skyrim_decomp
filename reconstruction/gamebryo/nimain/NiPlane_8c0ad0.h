// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: stand-in declarations from the sibling source used for the half-space loads.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:163
// NiStream, NiObject, NiPlane, NiPoint3: STANDIN SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#pragma once

namespace fnv_00e9cb50 {
struct NiStream;

struct NiObject
{
public:
    virtual void LinkObject(NiStream&);
};

struct NiPlane
{
    void LoadBinary(NiStream&);
};

struct NiPoint3
{
    void LoadBinary(NiStream&);
};
}
