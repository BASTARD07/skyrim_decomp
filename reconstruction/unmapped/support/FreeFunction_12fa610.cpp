// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard header template in <random>.
// SPDX-License-Identifier: CC0-1.0
// 0x12fa610 std::mersenne_twister<unsigned int, 32, 624, 397, 31, 0x9908b0df, 11, 7, 0x9d2c5680, 15, 0xefc60000, 18>::operator()
// CI hash: 0x12fa610 ??R?$mersenne_twister@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@@std@@QEAAIXZ
// Adapted bodies: none
#include "FreeFunction_12fa610.h"

// Generates and tempers the next 32-bit value from the Mersenne Twister state, refilling the state table when exhausted.
template std::uint32_t std::mersenne_twister<std::uint32_t, 32, 624, 397, 31, 0x9908b0dfu, 11, 7,
    0x9d2c5680u, 15, 0xefc60000u, 18>::operator()();
