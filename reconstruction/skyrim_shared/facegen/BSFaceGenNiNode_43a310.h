// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode: EXE_RTTI
// BSFaceGenNiNode::Function43a310, ChildObj43a310, Slot09, GetExtraDataByNameHelper, Helper43b2e0, Helper438ce0, gExtraDataName43a310, NiNodeView43a310: GUESS(low)
// NiNodeView43a310::childrenData, NiNodeView43a310::childrenSize: GUESS(low); offsets observed in listing
#pragma once

#include <cstddef>
#include <cstdint>

class ChildObj43a310
{
public:
    virtual ~ChildObj43a310();
    virtual void               Slot01();
    virtual void               Slot02();
    virtual void               Slot03();
    virtual void               Slot04();
    virtual void               Slot05();
    virtual void               Slot06();
    virtual void               Slot07();
    virtual void               Slot08();
    virtual ChildObj43a310*    Slot09();
    void*                      GetExtraDataByNameHelper(void* a_name);
};

void* Helper43b2e0(ChildObj43a310* a_obj);
void  Helper438ce0(void* a_extra, ChildObj43a310* a_obj);

extern void* gExtraDataName43a310;

class NiNodeView43a310
{
public:
    std::uint8_t      unk000[0x118];  // 000
    ChildObj43a310**  childrenData;   // 118
    std::uint16_t     unk120;         // 120
    std::uint16_t     childrenSize;   // 122
};
static_assert(offsetof(NiNodeView43a310, childrenData) == 0x118, "childrenData offset");
static_assert(offsetof(NiNodeView43a310, childrenSize) == 0x122, "childrenSize offset");

class BSFaceGenNiNode : public NiNodeView43a310
{
public:
    void Function43a310();
};
