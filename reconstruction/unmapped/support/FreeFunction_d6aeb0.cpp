// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd6aeb0 Functiond6aeb0
// Adapted bodies: none
#include "FreeFunction_d6aeb0.h"

// Initializes the owner fields and resizes and populates its entry array from the source ID list.
Owner_d6aeb0* Functiond6aeb0(Owner_d6aeb0* a_self, void* a_arg1, void* a_arg2, const SourceArray_d6aeb0* a_source, void* a_arg4, void* a_arg5)
{
    a_self->field00 = a_arg1;
    a_self->field08 = a_arg2;
    a_self->field10 = a_arg4;
    a_self->field18 = a_arg5;
    ::new (&a_self->entries) EntryArray_d6aeb0();

    a_self->entries.Resize(a_source->size);
    for (std::uint32_t i = 0u; i < a_self->entries.size; ++i) {
        Entry_d6aeb0 temp(a_arg1, a_source->data[i], a_arg4, a_arg5);
        a_self->entries.data[i] = temp;
        if ((temp.funcRef10.flags10 & 2u) == 0u) {
            RefObj_d6aeb0* const obj = temp.funcRef10.obj00;
            if (obj && (obj->refCount10 & 0x3FFFFFFu) != 0u) {
                --obj->refCount10;
                obj->ReleaseInternal();
            }
        }
        temp.funcRef10.obj00 = nullptr;
        if ((temp.funcRef10.flags10 & 1u) == 0u) {
            RefObj_d6aeb0* const sub = temp.funcRef10.sub08;
            if (sub && (sub->refCount10 & 0x3FFFFFFu) != 0u) {
                --sub->refCount10;
                sub->ReleaseInternal();
            }
        }
    }

    return a_self;
}
