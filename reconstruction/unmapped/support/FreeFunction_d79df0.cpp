// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd79df0 Functiond79df0
// Adapted bodies: none.
#include "FreeFunction_d79df0.h"

// Combine the text hash with the key fields and their shifted bits.
std::uint64_t Functiond79df0(const void*, const Keyd79df0* key)
{
    const auto text = reinterpret_cast<const Textd79df0*>(key->taggedText & ~std::uintptr_t{3});
    const auto hash = HashTextd79df0(text->data, text->sizeAndFlag & 0x7fffffffffffffffULL, 5381);
    const auto folded = (key->first ^ key->third ^ key->fourth) >> 7;
    return folded ^ key->second ^ key->first ^ key->third ^ key->fourth ^ hash;
}
