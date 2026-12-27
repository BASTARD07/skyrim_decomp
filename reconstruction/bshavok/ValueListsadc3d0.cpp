// Source exposure: mixed (the pinned image listing; through the included headers, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xadc3d0 ValueListsadc3d0::Assign
// CI hash: 0xadc3d0 ?Assign@ValueListsadc3d0@@QEAAXAEBV1@@Z
// Adapted bodies: none.
// Labels: ValueListsadc3d0.h.
#include "ValueListsadc3d0.h"

// Takes over the numbers and the vectors of another one.
void ValueListsadc3d0::Assign(const ValueListsadc3d0& a_other)
{
    words.Assign(a_other.words);
    quads.Assign(a_other.quads);
}
