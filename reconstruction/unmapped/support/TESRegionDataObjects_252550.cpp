// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x252550 TESRegionDataObjects::Func9_1401FFEC0
// CI hash: 0x252550 ?Func9_1401FFEC0@TESRegionDataObjects@@QEAA_NPEAUTESRegionDataObjectsFile@@@Z
// Adapted bodies: none.
#include "TESRegionDataObjects_252550.h"

#include <cstring>

// Load region objects in record order and attach valid nodes to their parents or the root list.
bool TESRegionDataObjects::Func9_1401FFEC0(TESRegionDataObjectsFile* file)
{
    if (!file || file->Tag() != 'TODR') {
        return false;
    }

    constexpr unsigned recordSize = sizeof(TESRegionDataObjectsRecord);
    const unsigned size = file->size;
    const unsigned count = size / recordSize;
    const unsigned remainder = size % recordSize;
    if (!count) {
        return true;
    }

    if (TESRegionDataObjectsCurrent && TESRegionDataObjectsCurrent->provider &&
        TESRegionDataObjectsCurrent->provider->GetService()) {
        TESRegionDataObjectsCurrent->provider->GetService()->Prepare();
    }
    if (remainder) {
        return false;
    }

    auto* records = new TESRegionDataObjectsRecord[count];
    file->Read(records, size);
    auto** nodes = new TESRegionDataObjectsNode*[count];
// BUG: Only four bytes per pointer are cleared. Parent indices must refer to earlier records.
    std::memset(nodes, 0, count * 4u);
    for (unsigned i = 0; i < count; ++i) {
        if (file->swap) {
            records[i].Swap();
        }

        TESRegionDataObjectsNode* parent;
        if (records[i].parent >= 0) {
            parent = nodes[records[i].parent];
            if (!parent) {
                continue;
            }
        } else {
            parent = nullptr;
        }

        nodes[i] = new TESRegionDataObjectsNode(parent, &records[i]);
        if (nodes[i] && nodes[i]->GetObject()) {
            if (parent) {
                parent->children->Add(nodes[i]);
            } else {
                methods->GetRoots(this)->Add(nodes[i]);
            }
        } else {
            delete nodes[i];
            nodes[i] = nullptr;
        }
    }
    delete[] records;
    delete[] nodes;
    return true;
}
