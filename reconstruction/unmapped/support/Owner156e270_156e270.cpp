// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x156e120 (unmapped/support/Owner156e120_156e120): source copied, names replaced by placeholders; parts it does not use are left out.
// 0x156e270 Owner156e270::Function156e270
// CI hash: 0x156e270 ?Function156e270@Owner156e270@@SA?AUSharedText156e270@@AEBU2@PEAUArgBox156e270@@@Z
// Adapted bodies: none.
#include "Owner156e270_156e270.h"
#include <intrin.h>

// Copies the text pointer and adds one reference to it when it is set.
SharedText156e270::SharedText156e270(const SharedText156e270& a_other)
{
    text = a_other.text;
    if (text) {
        // The count is a 64-bit value in front of the text and shared between threads.
        _InterlockedIncrement64(reinterpret_cast<volatile long long*>(text - 16));
    }
}

// Copies a_source into the result, lets the helper work on the result and returns it.
SharedText156e270 Owner156e270::Function156e270(const SharedText156e270& a_source, ArgBox156e270* a_arg3)
{
    SharedText156e270 result(a_source);
    Callee156ca50(&result, a_arg3);
    return result;
}
