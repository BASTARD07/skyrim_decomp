// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard vector template.
// SPDX-License-Identifier: CC0-1.0
// 0x1289ef0 std::vector<Elem1289ef0>::_Reallocate_exactly
// CI hash: 0x1289ef0 ?_Reallocate_exactly@?$vector@UElem1289ef0@@V?$allocator@UElem1289ef0@@@std@@@std@@AEAAX_K@Z
// Adapted bodies: none
#include "FreeFunction_1289ef0.h"

// Reallocates the vector storage to hold exactly the requested capacity.
template void std::vector<Elem1289ef0>::_Reallocate_exactly(std::size_t);
