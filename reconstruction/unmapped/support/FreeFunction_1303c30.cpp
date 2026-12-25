// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1303c30 Function1303c30
// Adapted bodies: none
#include "FreeFunction_1303c30.h"

#include <new>

// Constructs Derived_1303c30 in place at a_self with two shared pointers while incrementing g_instanceCount_1303c30.
Derived_1303c30* Function1303c30(Derived_1303c30& a_self, std::shared_ptr<void> a_first, std::shared_ptr<void> a_second)
{
    return ::new (&a_self) Derived_1303c30(a_first, a_second);
}
