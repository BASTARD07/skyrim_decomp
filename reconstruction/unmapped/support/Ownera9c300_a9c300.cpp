// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xa9c300 Ownera9c300::Functiona9c300
// Adapted bodies: none.
// CI hash: 0xa9c300 ?Functiona9c300@Ownera9c300@@QEAAXXZ
#include "Ownera9c300_a9c300.h"

// Points the three tree descriptors at their node arrays and static descriptions, clears the bit buffer and count, then runs the callee.
void Ownera9c300::Functiona9c300()
{
    literalDesc.dynTree = dynLiteralTree;
    literalDesc.staticDesc = &g_staticLiterals20bcd80;
    distanceDesc.dynTree = dynDistanceTree;
    distanceDesc.staticDesc = &g_staticDistances20bcda0;
    bitLengthDesc.dynTree = bitLengthTree;
    bitLengthDesc.staticDesc = &g_staticBitLengths20bcdc0;
    bitBuffer = 0;
    bitCount = 0;
    Calleea9d080();
}