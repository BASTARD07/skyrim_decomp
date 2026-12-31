// Source exposure: mixed (the pinned image listing; merged Scaleform headers thirdparty/scaleform/HashTypes_dec410.h and thirdparty/scaleform/ObjectArray_d65710.h; CommonLibSSE-NG iterator and hash declarations).
// Code origin: original reconstruction from the pinned image listing; iterator and map Set helpers follow CommonLibSSE-NG GHashSetBase.h and GHash.h; array and hash types come from the included Scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BaseIterator_e5b9a0::Begin, operator++ and IsEnd follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:42-50, 66-69 and 398-409 (MIT); ResourceMap_e5b9a0::Set follows GHash.h:66 and GHashSetBase.h:241 (MIT); ObjectArray::Resize and GHashSetBase::Add are attributed in their included headers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe5b9a0 Functione5b9a0
#include "FreeFunction_e5b9a0.h"

// Appends a range of counted object references onto the destination array.
static inline void AppendObjects_e5b9a0(ObjectArray<GObjectdeb630, AutoHeapAllocator>& a_dst,
                                        const ScaleformReference<GObjectdeb630>* a_other, UPInt a_count)
{
    if (a_count) {
        const UPInt oldSize = a_dst.size;
        a_dst.Resize(&a_dst, oldSize + a_count);
        ScaleformReference<GObjectdeb630>* dst = a_dst.data + oldSize;
        for (UPInt i = 0; i < a_count; ++i, ++dst, ++a_other) {
            if (a_other->object) {
                a_other->object->AddRef();
            }
            dst->object = a_other->object;
        }
    }
}

// Appends the source object array and merges the source key-value map into the destination set.
void Functione5b9a0(ResourceSet_e5b9a0* a_dst, ResourceSet_e5b9a0* a_src)
{
    AppendObjects_e5b9a0(a_dst->objects, a_src->objects.data, a_src->objects.size);

    for (TableIterator_e5b9a0 it = a_src->entries.Begin(); !it.IsEnd(); ++it) {
        a_dst->entries.Set(it->first, it->second);
    }
}
