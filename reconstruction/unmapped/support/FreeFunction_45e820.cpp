// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45e820 Function45e820
// Adapted bodies: none
#include "FreeFunction_45e820.h"

// Loads serialized procedure execution state fields, references, and an optional child state from the save buffer.
void Function45e820(ExecState_45e820* a_self, LoadBuf_45e820* a_buf, void* a_context)
{
    bool hasChild = false;
    a_buf->LoadDataEndian(&a_self->field08, 4, 4);

    std::uint32_t formID = 0;
    a_buf->ReadFormID(&formID);
    TESObjectREFR* const refr = dynamic_cast<TESObjectREFR*>(LookupFormByID_45e820(formID));
    std::uint32_t handle;
    if (refr != nullptr && (refr->handleRefCount & 0x3FFu) == 0) {
        handle = g_nullHandle_45e820;
    } else {
        std::uint32_t tempHandle;
        CreateRefHandle_45e820(&tempHandle, refr);
        handle = tempHandle;
    }
    a_self->handle0C = handle;

    a_buf->LoadDataEndian(&a_self->field10, 4, 4);

    formID = 0;
    a_buf->ReadFormID(&formID);
    a_self->target18 = dynamic_cast<TESBoundObject*>(LookupFormByID_45e820(formID));

    a_self->child20 = nullptr;
    a_buf->LoadDataEndian(&hasChild, 1, 1);
    if (hasChild) {
        Factory_45e820* const factory = GetFactoryManager_45e820()->GetFactory(g_childType_45e820);
        ChildState_45e820* child = nullptr;
        if (factory != nullptr) {
            child = factory->Create();
        }
        a_self->child20 = child;
        child->Load(a_buf, a_context);
    }
}
