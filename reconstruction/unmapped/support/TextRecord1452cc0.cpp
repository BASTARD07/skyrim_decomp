// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits; the merged units named under Adapted bodies).
// Code origin: the bodies named under Adapted bodies are adapted from merged units; the rest is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1452cc0 TextRecord1452cc0::TextRecord1452cc0(TextRecord1452cc0&&)
// CI hash: 0x1452cc0 ??0TextRecord1452cc0@@QEAA@$$QEAV0@@Z
// Labels: TextRecord1452cc0.h.
// Adapted bodies: the move of MovableList1452cc0, from MovableVector1390360 (reconstruction/unmapped/support/TextRecord13fb1e0.h); its clear and destroyLocal, from bnet::impl::FixedVector (reconstruction/unmapped/support/FixedVector_1404890.h); the move of OptionalNumber1452cc0, from OptionalValue143d140 (reconstruction/unmapped/support/TextRecord143d140.h); the defaulted move of TextRecord1452cc0, from TextRecord1452890 (reconstruction/unmapped/support/TextRecord1452890.cpp).
#include "TextRecord1452cc0.h"

#include <utility>

// noinline: own body at 0x14531e0, compared by the merged unit unmapped/support/FixedVector13fa000_14531e0.cpp; 0x1452cc0 calls it there.
extern template MovableVector1390360<Entry1452890, 2>::MovableVector1390360(MovableVector1390360<Entry1452890, 2>&&) noexcept;
// noinline: own body at 0x1453de0, compared by the merged unit unmapped/support/ItemRow_137e1f0.cpp; 0x1452cc0 calls it there.
extern template void MovableList1452cc0<Element1451890, 1>::destroyLocal();
// noinline: own body at 0x1453e60, compared by the merged unit unmapped/support/ItemRow_1453c30.cpp; 0x1452cc0 calls it there.
extern template void MovableList1452cc0<Element14511d0, 1>::destroyLocal();

// Takes over the lists and the texts and copies the numbers.
TextRecord1452cc0::TextRecord1452cc0(TextRecord1452cc0&& a_other) noexcept = default;
