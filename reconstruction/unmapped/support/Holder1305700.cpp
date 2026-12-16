// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x1305a30 (unmapped/support/Holder1305a30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1305700 Holder1305700::GetShared
#include "Holder1305700.h"

// Returns a copy of the stored std::shared_ptr, incrementing its reference count if non-null.
std::shared_ptr<Element1305700> Holder1305700::GetShared() const
{
    return ptr;
}
