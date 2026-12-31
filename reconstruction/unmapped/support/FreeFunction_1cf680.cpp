// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1cf680 Function1cf680
#include "FreeFunction_1cf680.h"

// Returns an existing or newly opened per-thread duplicate of a_self keyed by a_threadId.
File_1cf680* Function1cf680(File_1cf680* a_self, std::uint32_t a_threadId, std::uint32_t a_arg3)
{
    File_1cf680* dup = nullptr;
    if (a_self->threadMap) {
        a_self->threadMap->GetAt(a_threadId, dup);
    }
    if (!dup) {
        AutoMemContext context(kFileContext_1cf680);

        dup = new File_1cf680(a_self, a_arg3);
        if (a_self->flags438 & 1u) {
            dup->flags438 |= 1u;
        } else {
            dup->flags438 &= ~1u;
        }

        const std::uint8_t idx = a_self->compileIndex;
        dup->unk434 = (dup->unk434 & 0x00FFFFFFu) | (static_cast<std::uint32_t>(idx) << 24);
        dup->compileIndex = idx;
        dup->smallFileCompileIndex = a_self->smallFileCompileIndex;

        dup->SetupMasters(g_dataHandler_1cf680->unkD60, 0);

        File_1cf680* root = a_self;
        while (root->parent) {
            root = root->parent;
        }
        dup->parent = root;

        dup->OpenInternal(dup->path, dup->filename, 0, false);

        if (!a_self->threadMap) {
            a_self->threadMap = new PointerMap_1cf680(0x25);
        }

        a_self->threadMap->SetAt(a_threadId, dup);
        dup->unk4C0 = a_self->unk4C0;
    }

    return dup;
}
