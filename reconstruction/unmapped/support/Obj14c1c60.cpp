// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB symbols, RTTI and sibling sources via shared project headers).
// Code origin: original reconstruction using the shared script reference and storage declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSStorage, BSTArray, Object::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via the included headers.
// Object: CRASHLOGGER_PDB(59818@2026.10.24); via ObjectReference_383b70.h.
// AutoMemContext: SYMBOLS(fo4-pdb); via AutoMemContext.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c1c60 Obj14c1c60::Function14c1c60
// Adapted bodies: none
// CI hash: 0x14c1c60 ?Function14c1c60@Obj14c1c60@@QEAA_NAEAVBSStorage@@AEA_N@Z
#include "Obj14c1c60.h"

// Read saved object keys and associated numbers, retaining each resolved object.
bool Obj14c1c60::Function14c1c60(BSStorage& storage, bool& loaded)
{
    AutoMemContext context(24);
    unsigned count = 0;
    bool ok = storage.ReadValue(count) == BSStorageDefs::ErrorCode::kNone;
    unsigned number = 0;
    std::uint64_t key = 0;
    Held value;
    for (unsigned i = 0; i < count && ok; ++i) {
        ok = reader.ReadKey(storage, key) && storage.ReadValue(number) == BSStorageDefs::ErrorCode::kNone;
        loaded = reader.Resolve(key, value) && loaded;
        if (ok && value.object) {
            records.Add(ResolvedEntry(value.object, number));
        }
    }
    if (!ok) {
        Post(postErrorText14c1c60, 2);
    }
    return ok;
}
