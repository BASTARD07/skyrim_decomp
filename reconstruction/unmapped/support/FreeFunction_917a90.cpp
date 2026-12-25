// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x917a90 Function917a90
// Adapted bodies: none.
#include "FreeFunction_917a90.h"

// Collects ingredient names, owned counts, and required counts into the output array.
std::uint32_t Function917a90(Recipe_917a90* self, Output_917a90* out)
{
    for (std::uint32_t i = 0; i < self->count30; ++i) {
        Ingredient_917a90* entry = self->items28[i];
        std::int32_t reqCount = entry->count00;
        Form_917a90* form = entry->form08;

        RecipeItemFilter_917a90 filter;
        std::int32_t have = (out->inv18 != nullptr) ? out->inv18->GetItemCount(form, &filter) : 0;

        const char* name = form->GetFormName();
        std::uint32_t idx = out->array00.AddUninitialized(
            AllocatorFunctor_917a90(&out->array00),
            out->array00.capacity,
            sizeof(ResultEntry_917a90));
        if (idx != static_cast<std::uint32_t>(-1)) {
            ResultEntry_917a90& dst = out->array00.Elements()[idx];
            dst.name00 = name;
            dst.have08 = (have >= 0) ? have : 0;
            dst.req0C = (reqCount > 0) ? reqCount : 0;
        }
    }
    return 1;
}
