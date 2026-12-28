// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; body written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xdb33a0 String_db33a0::String_db33a0
// CI hash: 0xdb33a0 ??0String_db33a0@@QEAA@PEAUStringCtx_db33a0@@PEBD1@Z
// Adapted bodies: none
#include "String_db33a0.h"

#include <cstring>

String_db33a0::String_db33a0(StringCtx_db33a0* a_context, const char* a_start, const char* a_end)
{
    const int raw = !a_end ? static_cast<int>(std::strlen(a_start)) : static_cast<int>(a_end - a_start);
    const int length = raw >= 0 ? raw : 0;
    if (length > 0) {
        Attach(a_context->Manager()->CreateNode(a_start, length));
    } else {
        Attach(a_context->globalContext->builtins[GlobalContext_db33a0::kEmpty]);
    }
}
