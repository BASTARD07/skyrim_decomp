// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdab070 Functiondab070
// Adapted bodies: none
#include "FreeFunction_dab070.h"

// Resolves argument 0, reuses or allocates a DerivedObj_dab070, initializes it, and stores it in result08.
void Functiondab070(FnCall_dab070* a_fn)
{
    if (a_fn->nArgs < 1) {
        return;
    }

    void* const obj = a_fn->env30->Resolve(a_fn->Arg(0));
    if (!obj) {
        a_fn->result08->SetUndefined();
        return;
    }

    DerivedObj_dab070* dst;
    if (a_fn->thisPtr10 && a_fn->thisPtr10->GetObjectType() == 0x14u && !a_fn->thisPtr10->IsSuper()) {
        dst = static_cast<DerivedObj_dab070*>(a_fn->thisPtr10);
        if (dst) {
            dst->AddRef();
        }
    } else {
        void* const mem = a_fn->env30->movieF0->heap520->Alloc(sizeof(DerivedObj_dab070), 0);
        dst = mem ? new (mem) DerivedObj_dab070(a_fn->env30, 0) : nullptr;
    }

    dst->InitFrom(obj);
    a_fn->result08->SetObject(dst);
    if (dst) {
        dst->Release();
    }
}
