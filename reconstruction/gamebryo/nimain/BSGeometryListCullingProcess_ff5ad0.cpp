// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff5ad0 BSGeometryListCullingProcess::~BSGeometryListCullingProcess
// CI hash: 0xff5ad0 ??1BSGeometryListCullingProcess@@UEAA@XZ
// Adapted bodies: none.
#include "BSGeometryListCullingProcess_ff5ad0.h"

namespace
{
    // Empties the queue of every group.
    // guess: a caller may give a callback that sees each group first, as with ValueTable::Clear in the merged bssystem/OwningMap_244f90.h.
    inline void ClearGroups(AlphaGroupArray& a_groups, void (*a_visit)(AlphaGroup&) = nullptr)
    {
        if (a_groups.size != 0) {
            AlphaGroup* const last = static_cast<AlphaGroup*>(a_groups.data) + a_groups.size;
            for (AlphaGroupIterator group(static_cast<AlphaGroup*>(a_groups.data)); group != AlphaGroupIterator(last); ++group) {
                if (a_visit) {
                    a_visit(*group);
                }
                (*group).queue->Clear();
            }
        }
    }
}

// Empties the groups; the base class destroys them.
BSGeometryListCullingProcess::~BSGeometryListCullingProcess()
{
    ClearGroups(alphaGroups);
}
