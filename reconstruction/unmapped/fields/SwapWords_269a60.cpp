// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x269a60 SwapWords_269a60<1>::SwapByteOrder
// CI hash: 0x269a60 ?SwapByteOrder@?$SwapWords_269a60@$00@@QEAAXXZ
// 0x269b80 SwapWords_269a60<2>::SwapByteOrder
// CI hash: 0x269b80 ?SwapByteOrder@?$SwapWords_269a60@$01@@QEAAXXZ
// Adapted bodies: none.
#include "SwapWords_269a60.h"

#include <intrin.h>

// Reverses the order of the four bytes of a word.
inline void SwapBytes(std::uint32_t& a_value)
{
    a_value = _byteswap_ulong(a_value);
}

// Converts every word from one byte order to the other.
template <int Use>
void SwapWords_269a60<Use>::SwapByteOrder()
{
    SwapBytes(word0);
    SwapBytes(word1);
    SwapBytes(word2);
    SwapBytes(word3);
    SwapBytes(word4);
    SwapBytes(word5);
    SwapBytes(word6);
    SwapBytes(word7);
}

template class SwapWords_269a60<1>;
template class SwapWords_269a60<2>;
