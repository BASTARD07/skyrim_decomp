// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x156e120 (unmapped/support/Owner156e120_156e120): source copied, names replaced by placeholders.
// 0x156e2c0 Owner156e2c0::Function156e2c0
// CI hash: 0x156e2c0 ?Function156e2c0@Owner156e2c0@@SA?AUSharedText156e2c0@@AEBU2@PEAUArgBox156e2c0@@@Z
// Adapted bodies: none.
#include "Owner156e2c0_156e2c0.h"
#include <intrin.h>

// Copies the text pointer and adds one reference to it when it is set.
SharedText156e2c0::SharedText156e2c0(const SharedText156e2c0& a_other)
{
    text = a_other.text;
    if (text) {
        // The count is a 64-bit value in front of the text and shared between threads.
        _InterlockedIncrement64(reinterpret_cast<volatile long long*>(text - 16));
    }
}

// Copies a_source into the result, lets the helper work on the result and returns it.
SharedText156e2c0 Owner156e2c0::Function156e2c0(const SharedText156e2c0& a_source, ArgBox156e2c0* a_arg3)
{
    SharedText156e2c0 result(a_source);
    Callee156ca50(&result, a_arg3->unk00);
    return result;
}
