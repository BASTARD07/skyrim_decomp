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

// Converts every word from one byte order to the other.
template <int Use>
void SwapWords_269a60<Use>::SwapByteOrder()
{
    word0 = _byteswap_ulong(word0);  // the other byte order
    word1 = _byteswap_ulong(word1);  // the other byte order
    word2 = _byteswap_ulong(word2);  // the other byte order
    word3 = _byteswap_ulong(word3);  // the other byte order
    word4 = _byteswap_ulong(word4);  // the other byte order
    word5 = _byteswap_ulong(word5);  // the other byte order
    word6 = _byteswap_ulong(word6);  // the other byte order
    word7 = _byteswap_ulong(word7);  // the other byte order
}

template class SwapWords_269a60<1>;
template class SwapWords_269a60<2>;
