// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x108a6d0 bhkNiTriStripsShape::RegisterStreamables_140DE3970
// CI hash: 0x108a6d0 ?RegisterStreamables@bhkNiTriStripsShape@@UEAA_NAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkNiTriStripsShape_108a6d0.h"

// Registers each strip data entry with the stream before delegating to the base shape collection.
bool bhkNiTriStripsShape::RegisterStreamables(NiStream& a_stream)
{
    const std::int32_t count = referencedObject ? referencedObject->numEntries : 0;
    for (std::int32_t i = 0; i < count; ++i) {
        const auto idx = static_cast<std::uint32_t>(i);
        const StripsEntry& entry = referencedObject ? referencedObject->entries[idx] : g_emptyStripsEntry;
        if (entry.data != nullptr) {
            entry.data->RegisterStreamables(a_stream);
        }
    }
    return bhkShapeCollection::RegisterStreamables(a_stream);
}
