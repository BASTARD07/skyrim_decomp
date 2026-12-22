// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd09030 Functiond09030
// CI hash: 0xd09030 Functiond09030
// Adapted bodies: none.
#include "FreeFunction_d09030.h"

// Append the suffix through the owning page and transfer the reference.
extern "C" void Functiond09030(Entryd09030** slot, const char* suffix)
{
    Entryd09030* entry = *slot;
    auto* page = reinterpret_cast<Paged09030*>(reinterpret_cast<std::uintptr_t>(entry) & ~std::uintptr_t(2047));
    void* owner = page->owner;
    auto* result = Appendd09030(owner, entry->text, entry->length, suffix, std::strlen(suffix));
    ++result->references;
    Released09030(*slot);
    *slot = result;
}
