// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling hints through bscore/BSStorage.h, bscore/BSTScatterTable3d2b80.h and bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; BSStorage, BSTScatterTable3d2b80 and AutoMemContext reused from included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14c43f0 SaveStacks_14c43f0
// Adapted bodies: none
#include "FreeFunction_14c43f0.h"

// Iterates active stacks in the map and serializes each stack (or null-stack marker) into storage until done or an error stops traversal.
std::int32_t SaveStacks_14c43f0(const BSTScatterTable3d2b80<std::uint32_t, VMStack_14c43f0*>& a_map, SaveStackContext_14c43f0& a_ctx)
{
    auto         it = a_map.begin();
    auto* const  last = a_map.end();
    std::int32_t result = 1;
    for (; it != last; ++it) {
        if (result != 1) {
            return result;
        }
        const std::uint32_t stackID = it.pEntry->first;
        result = 1;
        if (it.pEntry->second) {
            a_ctx.ok = a_ctx.ok && (a_ctx.storage->WriteValue(it.pEntry->second->unk80) == BSStorageDefs::ErrorCode::kNone);
            a_ctx.ok = a_ctx.ok && SaveStack_14c43f0(it.pEntry->second, a_ctx.storage, a_ctx.unk10, a_ctx.logger, a_ctx.unk20);
            if (!a_ctx.ok) {
                AutoMemContext memContext(0x14);
                char           message[0x400];
                FormatString_14c43f0(message, sizeof(message), g_failedStackFmt_14c43f0, stackID);
                a_ctx.logger->Log(message, 2);
                result = 0;
            }
        } else {
            a_ctx.ok = a_ctx.ok && (a_ctx.storage->WriteValue(0) == BSStorageDefs::ErrorCode::kNone);
            a_ctx.ok = a_ctx.ok && SaveNullStack_14c43f0(a_ctx.storage, a_ctx.unk10, a_ctx.unk20);
            if (!a_ctx.ok) {
                a_ctx.logger->Log(g_failedNullStackMsg_14c43f0, 2);
                result = 0;
            } else {
                a_ctx.logger->Log(g_wroteNullStackMsg_14c43f0, 1);
            }
        }
    }
    return result;
}
