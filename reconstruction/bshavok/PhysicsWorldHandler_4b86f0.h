// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier::ICollisionObjectHandler, PhysicsWorldHandler: EXE_RTTI; class names as the image's type descriptors give them; bases that show nothing here may be left out
// PhysicsWorldHandler::unk08, PhysicsWorldHandler::unk10: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

namespace BSPSysHavokUpdateModifier
{
    class ICollisionObjectHandler
    {
    public:
        virtual ~ICollisionObjectHandler() {}
    };
}

class PhysicsWorldHandler : public BSPSysHavokUpdateModifier::ICollisionObjectHandler
{
public:
    PhysicsWorldHandler();
    virtual ~PhysicsWorldHandler() = default;

    NiPointer<NiRefObject> unk08;  // 08
    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(PhysicsWorldHandler) == 0x18, "the size the deleting destructor frees");
