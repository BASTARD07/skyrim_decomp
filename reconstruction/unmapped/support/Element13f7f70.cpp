// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard vector over HookAllocator12655f0 from std/HookAllocator12655f0.h, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13f7f70 std::vector<Element13f7f70, HookAllocator12655f0<Element13f7f70>>::_Emplace_reallocate
// CI hash: 0x13f7f70 ??$_Emplace_reallocate@AEBUElement13f7f70@@@?$vector@UElement13f7f70@@U?$HookAllocator12655f0@UElement13f7f70@@@@@std@@QEAAPEAUElement13f7f70@@PEAU2@AEBU2@@Z
// Adapted bodies: none.
#include "Element13f7f70.h"

// Not compared: shares _Change_array in the same translation unit as _Emplace_reallocate (companion matched at 0x13f7060).
template Element13f7f70* std::vector<Element13f7f70, HookAllocator12655f0<Element13f7f70>>::_Emplace_reallocate<>(Element13f7f70* const);

// Inserts a copied 4-byte element into a full vector by allocating a larger block and moving existing elements.
template Element13f7f70* std::vector<Element13f7f70, HookAllocator12655f0<Element13f7f70>>::_Emplace_reallocate<const Element13f7f70&>(Element13f7f70*, const Element13f7f70&);
