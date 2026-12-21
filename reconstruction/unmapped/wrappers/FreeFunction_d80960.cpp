// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd80960 Functiond80960
// CI hash: 0xd80960 ?Functiond80960@@YA_KPEBUHostd80960@@@Z
// Adapted bodies: none
// Functiond80960, Hostd80960, NodeAd80960, NodeBd80960, Leafd80960, nodeA38, nodeB18, leaf40, val38, unk00: GUESS(low) STANDIN
#include "FreeFunction_d80960.h"

// Loads a scalar field through three nested pointer indirections.
std::uint64_t Functiond80960(const Hostd80960* a_host)
{
    return a_host->nodeA38->nodeB18->leaf40->val38;
}
