// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd7fd90 Functiond7fd90
// CI hash: 0xd7fd90 ?Functiond7fd90@@YAIPEBUHostd7fd90@@@Z
// Adapted bodies: none
// Functiond7fd90, Hostd7fd90, NodeAd7fd90, NodeBd7fd90, Leafd7fd90, nodeA38, nodeB18, leaf40, valc0, unk00: GUESS(low) STANDIN
#include "FreeFunction_d7fd90.h"

// Loads a scalar field through three nested pointer indirections.
std::uint32_t Functiond7fd90(const Hostd7fd90* a_host)
{
    return a_host->nodeA38->nodeB18->leaf40->valc0;
}
