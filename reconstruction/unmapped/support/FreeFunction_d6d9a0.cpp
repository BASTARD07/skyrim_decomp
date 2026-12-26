// Source exposure: mixed (community declarations through bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bsscaleform/GMemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd6d9a0 Functiond6d9a0
// Adapted bodies: none
// GMemoryHeap: from bsscaleform/GMemoryHeap.h, labelled there
#include "FreeFunction_d6d9a0.h"

namespace {
// Compares a_name against the built-in length string, respecting SWF version case rules.
inline bool CompareLengthName(
    const StringContext_d6d9a0* a_context,
    std::uint8_t                a_version,
    const String_d6d9a0&        a_name)
{
    if (a_version > 6u) {
        return a_context->lengthStr4F0.node == a_name.node;
    }
    if (!a_name.node->lower08) {
        a_name.node->ResolveLowercase_d0aa20();
    }
    return a_context->lengthStr4F0.node->lower08 == a_name.node->lower08;
}
}  // namespace

// Sets a named member on a Scaleform array object, handling length updates and numeric indices.
bool Functiond6d9a0(
    ObjectInterface_d6d9a0*   a_self,
    Environment_d6d9a0*       a_env,
    const String_d6d9a0&      a_name,
    const Value_d6d9a0&       a_val,
    const MemberFlags_d6d9a0& a_flags)
{
    if (CompareLengthName(a_env->stringContextF0, a_env->versionF8, a_name)) {
        const std::int32_t newLength = static_cast<std::int32_t>(a_val.ToNumber_d0e090(nullptr));
        a_self->AsArrayObject()->Resize_d6d6a0(newLength < 0 ? 0 : newLength);
        a_self->AsArrayObject()->lengthValid94 = true;
    } else {
        const char* const str = a_name.node->text00;
        const char*       p = str;
        while (*p != 0 && *p >= '0' && *p <= '9') {
            ++p;
        }
        if (*p == 0) {
            const std::int32_t index = atoi(str);
            if (index >= 0) {
                a_self->AsArrayObject()->lengthValid94 = false;
                if (index >= a_self->AsArrayObject()->count78) {
                    a_self->AsArrayObject()->Resize_d6d6a0(index + 1);
                }
                if (!a_self->AsArrayObject()->entries70[index]) {
                    void* const storage = a_env->stringContextF0->heap520->Alloc(sizeof(Value_d6d9a0), 0u);
                    a_self->AsArrayObject()->entries70[index] = storage ? new (storage) Value_d6d9a0() : nullptr;
                }
                a_self->AsArrayObject()->entries70[index]->CopyFrom_d0be80(a_val);
                return true;
            }
        }
    }

    return a_self->SetMemberBase_d13d30(a_env, a_name, a_val, a_flags);
}
