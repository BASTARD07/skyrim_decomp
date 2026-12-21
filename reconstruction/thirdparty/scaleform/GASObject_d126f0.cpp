// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original
// 0xd126f0 GASObject::Functiond126f0
#include "GASObject_d126f0.h"

// Walks the prototype chain and returns the first object whose interface reports a matching member.
GASObject* GASObject::Functiond126f0(GASObjectInterface* cur, void* arg1, void* arg2)
{
    while (cur) {
        if (cur->FindMember(arg1, arg2, 0)) {
            return static_cast<GASObject*>(cur);
        }
        cur = cur->proto;
    }
    return nullptr;
}
