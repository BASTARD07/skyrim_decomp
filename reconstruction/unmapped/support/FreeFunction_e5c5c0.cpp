// Source exposure: mixed (the pinned image listing; merged Scaleform header thirdparty/scaleform/HashTypes_de6c70.h; CommonLibSSE-NG iterator and hash declarations).
// Code origin: original reconstruction from the pinned image listing; iterator and map Set helpers follow CommonLibSSE-NG GHashSetBase.h and GHash.h; hash and string types come from the included Scaleform headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BaseIterator_e5c5c0::Begin, operator++ and IsEnd follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:42-50, 66-69 and 398-409 (MIT); StringMap_e5c5c0::Set follows GHash.h:66 and GHashSetBase.h:241 (MIT); GHashSetBase::Add is attributed in the included header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe5c5c0 Functione5c5c0
#include "FreeFunction_e5c5c0.h"

// Merges accumulated item counts and keyed strings from a_src into a_dst.
void Functione5c5c0(StatContainer_e5c5c0* a_dst, StatContainer_e5c5c0* a_src)
{
    for (UPInt i = 0; i < a_src->items.size; ++i) {
        bool found = false;
        for (UPInt j = 0; j < a_dst->items.size; ++j) {
            if (a_dst->items.data[j].key == a_src->items.data[i].key &&
                a_dst->items.data[j].kind == a_src->items.data[i].kind) {
                a_dst->items.data[j].count += a_src->items.data[i].count;
                found = true;
                break;
            }
        }
        if (!found) {
            a_dst->items.PushBack(a_src->items.data[i]);
        }
    }

    for (TableIterator_e5c5c0 it = a_src->strings.Begin(); !it.IsEnd(); ++it) {
        a_dst->strings.Set(it->first, it->second);
    }
}
