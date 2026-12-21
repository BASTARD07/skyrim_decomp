// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x108a620 bhkNiTriStripsShape::LinkObject
// Adapted bodies: none
#include "bhkNiTriStripsShape_108a620.h"

// Resolves linked strip-data objects from the stream into the holder array before base linking.
void bhkNiTriStripsShape::LinkObject(NiStream& a_stream)
{
    {
        std::uint32_t outFlag;
        StripsHolder* holder = GetStripsHolder(&outFlag);
        const std::uint32_t count = a_stream.ReadLinkIDCount();
        for (std::uint32_t i = 0; i < count; ++i) {
            holder->entries[i].data = a_stream.ReadLinkID();
        }
    }
    bhkShapeCollection::LinkObject(a_stream);
}
