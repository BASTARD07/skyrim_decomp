// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x922160 Function922160
// Adapted bodies: none.
#include "FreeFunction_922160.h"

// Compare the names resolved from two identifiers.
int Function922160(const unsigned* left, const unsigned* right)
{
    return std::strcmp(Name922160(Lookup922160(*left)), Name922160(Lookup922160(*right)));
}
