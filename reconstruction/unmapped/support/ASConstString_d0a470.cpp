// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original; the listing and the CrashLogger name only
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xd0a470 Scaleform::GFx::ASConstString::GetLength: CRASHLOGGER_PDB(59818@2026.10.24)
#include "ASConstString_d0a470.h"

namespace Scaleform
{
namespace GFx
{
// CI hash: 0xd0a470 ?GetLength@ASConstString@GFx@Scaleform@@QEAAIXZ
// compared: 0xd0a470
std::uint32_t ASConstString::GetLength()
{
    GASStringNode* n = node;
    std::uint32_t length = n->length;
    if ((n->flagsAndHash & 0x8000000u) != 0) {
        return length;
    }
    std::uint32_t computed = ComputeNodeLength(n->data, length);
    if (computed == length) {
        node->flagsAndHash |= 0x8000000u;
    }
    return computed;
}
}
}
