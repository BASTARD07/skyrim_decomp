// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xe596e0 Functione596e0
// Adapted bodies: none
#include "FreeFunction_e596e0.h"

NodeE596e0* Functione596e0(NodeE596e0* node, std::uint32_t divisor)
{
    node->value /= divisor;
    for (std::size_t i = 0; i < node->childCount; ++i) {
        Functione596e0(node->children[i], divisor);
    }
    return node;
}
