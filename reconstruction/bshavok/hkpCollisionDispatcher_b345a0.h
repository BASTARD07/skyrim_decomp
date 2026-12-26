// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpContactMgrFactory: EXE_RTTI
// hkpCollisionDispatcher: EXE_RTTI STANDIN; only what these functions need is declared
// Functionb34e40, unk10, contactMgrFactory, unk218, shapeInheritance: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkpContactMgrFactory : public hkReferencedObject
{
};

class hkpCollisionDispatcher : public hkReferencedObject
{
public:
    ~hkpCollisionDispatcher() override;
    void Functionb34e40();  // callee at 0xb34e40

    std::uint8_t           unk10[0x8];               // 0010
    hkpContactMgrFactory*  contactMgrFactory[8][8];  // 0018
    std::uint8_t           unk218[0x2740];           // 0218
    hkArray<std::uint64_t> shapeInheritance;         // 2958
};
