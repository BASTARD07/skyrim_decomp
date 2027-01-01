// Source exposure: mixed (pinned image listing and project headers).
// Code origin: original reconstruction using the included declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASStringContext, globalContext, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-root-includes.json
// 0xd1dc00 Objd1dc00::Functiond1dc00
// Adapted bodies: none
// CI hash: 0xd1dc00 ?Functiond1dc00@Objd1dc00@@QEAAPEAVGASObject@@PEAV2@0PEBD@Z
#include "Objd1dc00.h"

// Walk a dotted name and install missing package objects under the current object.
GASObject* Objd1dc00::Functiond1dc00(GASObject* root, GASObject* prototype, const char* path)
{
    const auto length = std::strlen(path) + 1;
    auto* part = path;
    CollectedPtr<GASObject> current;
    current.Share(root);
    while (part) {
        char buffer[256];
        auto* next = std::strchr(part, '.');
        std::size_t span;
        if (next) {
            span = next - part + 1;
            ++next;
        } else {
            span = path - part + length;
        }
        if (span > sizeof(buffer)) {
            span = sizeof(buffer);
        }
        auto count = span - 1;
        std::memcpy(buffer, part, count);
        buffer[count] = 0;
        part = next;
        GASValue value;
        CollectedPtr<GASObject> child;
        auto key = CreateString(buffer);
        if (current->GetMember(this, key, &value)) {
            child.Share(value.ToObject_d0e3b0(nullptr));
        } else {
            child.Adopt(new (globalContext->heap) Packaged1dc00(this, prototype));
            current->SetMember(this, key, GASValue(child.get()));
        }
        current.Assign(child);
    }
    // The borrowed result relies on the parent retaining the child. Insertion success is not checked.
    return current.get();
}
