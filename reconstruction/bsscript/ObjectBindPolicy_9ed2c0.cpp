// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x9ed2c0 ObjectBindPolicy::Function9ed2c0
#include "ObjectBindPolicy_9ed2c0.h"

// Tears the members down in reverse declaration order and finishes with the
// object at offset 0. The function is not declared noexcept; only the
// destructors it calls are, implicitly.
void ObjectBindPolicy::Function9ed2c0()
{
    mB0.~MemberB0();
    m90.~Array90();
    m68.~Member68();
    m00.~Poly00();
}
