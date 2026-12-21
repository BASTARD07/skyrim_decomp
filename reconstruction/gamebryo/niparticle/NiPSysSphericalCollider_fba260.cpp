// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfba260 NiPSysSphericalCollider::LoadBinary_140D21490
// Adapted bodies: none
#include "NiPSysSphericalCollider_fba260.h"

void NiPSysSphericalCollider::LoadBinary_140D21490(NiStream& stream)
{
    NiPSysCollider::LoadBinary(stream);
    stream.ReadLinkID();
    if (stream.fileVersion >= 0x0A000113u) {
        NiBinaryStream* in = stream.istr;
        std::uint32_t componentSize = 4;
        in->position += in->readFn(in, &radius, 4, &componentSize, 1);
    }
}
