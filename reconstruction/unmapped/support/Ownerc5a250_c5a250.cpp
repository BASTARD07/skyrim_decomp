// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5a090 (unmapped/support/Ownerc5a090_c5a090): source copied, the class name replaced and the value type widened to 64 bits.
// 0xc5a250 Ownerc5a250::Functionc5a250
// Adapted bodies: none.
// CI hash: 0xc5a250 ?Functionc5a250@Ownerc5a250@@QEAAPEAV1@PEA_J@Z
#include "Ownerc5a250_c5a250.h"

// Reads the value from the source, negates it when the flag is set, stores it and returns this object.
Ownerc5a250* Ownerc5a250::Functionc5a250(std::int64_t* a_out)
{
    bool negate;
    std::int64_t value = source->Callee5a740(&negate);
    if (negate) {
        value = -value;
    }
    *a_out = value;
    return this;
}