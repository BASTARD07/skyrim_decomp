// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd10ff0 GASObject::Functiond10ff0
// Adapted bodies: none
#include "GASObject_d10ff0.h"

// Builds the object's own state: takes the asset holder out of the string context's global
// context, clears the proto slot (dropping the reference it held) and zeroes the rest.
GASObject* GASObject::Functiond10ff0(GASStringContext* a_context)
{
    volatile GASObject* self = this;
    GASGlobalContext* global = a_context->globalContext;
    self->unk08 = global ? global->Acquire() : nullptr;
    self->refCount = 1;
    self->unk28 = nullptr;
    self->unk30 = nullptr;
    self->field00 = (void*)g_objectTableA;
    self->field20 = (void*)g_objectTableB;
    self->unk38 = nullptr;
    self->unk50 = 0;
    self->unk40 = nullptr;
    self->unk48 = nullptr;
    self->unk58 = nullptr;
    self->unk60 = 0;
    GCNode* node = self->unk30;
    if (node) {
        if ((node->refCount & 0x3FFFFFF) != 0) {
            --node->refCount;
            ReleaseNode(node);
        }
    }
    self->unk30 = nullptr;
    return this;
}
