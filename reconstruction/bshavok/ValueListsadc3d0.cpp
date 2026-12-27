// Source exposure: mixed (the pinned image listing; ValueListsadc3d0.h and, through it, VectorListbf8090.h and ContainerArray.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xadc3d0 ValueListsadc3d0::Assign
// CI hash: 0xadc3d0 ?Assign@ValueListsadc3d0@@QEAAXAEBV1@@Z
// Adapted bodies: none.
// ValueListsadc3d0, Assign, words, quads, a_other: from ValueListsadc3d0.h, labelled there
#include "ValueListsadc3d0.h"

// Assigns both lists from another object.
void ValueListsadc3d0::Assign(const ValueListsadc3d0& a_other)
{
    words.Assign(a_other.words);
    quads.Assign(a_other.quads);
}
