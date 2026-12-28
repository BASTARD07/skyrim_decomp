// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a movie variable lookup routine that resolves a string variable through the script environment and stores the converted string in a per-movie string cache.
// Functioncffee0, StringNode_cffee0, String_cffee0, StringPool_cffee0, StringManager_cffee0, Value_cffee0, Env_cffee0, Root_cffee0, StringArray_cffee0, StringCache_cffee0, Movie_cffee0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcffee0 Functioncffee0

#include "FreeFunction_cffee0.h"

// Resolves a_name in a_self->root58's environment, converts the resulting value to a cached string, and returns its C-string pointer or nullptr.
const char* Functioncffee0(Movie_cffee0* a_self, const char* a_name) {
    if (!a_self->root58) {
        return nullptr;
    }

    Env_cffee0* const env = a_self->root58->GetEnv();
    String_cffee0 nameStr(env->mgrF0->pool4F8->CreateNode(a_name));
    Value_cffee0 value;
    const char* result = nullptr;
    if (env->GetVariable(nameStr, &value, 0u, nullptr, nullptr, 0u)) {
        a_self->cache24A8->used30 = 0u;
        a_self->cache24A8->strings10.Resize(1u);

        const std::uint32_t idx = a_self->cache24A8->used30++;
        if (a_self->cache24A8->strings10.size08 < a_self->cache24A8->used30) {
            std::uint32_t newSize = a_self->cache24A8->used30;
            if (newSize < 1u) {
                newSize = 1u;
            }
            a_self->cache24A8->strings10.Resize(newSize);
        }

        {
            const String_cffee0 outStr = value.ToString(env, -1, false);
            a_self->cache24A8->strings10.data00[idx] = outStr;
        }
        result = a_self->cache24A8->strings10.data00[idx].node00->cstr00;
    }
    return result;
}
