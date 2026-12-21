// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSValueNode, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSValueNode::Ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode_fd3550, ValueNodePtr_fd3550, g_bsValueNodeRTTI_fd3550, baseRTTI, GetRTTI, VSlot01, flags, valueData, name, ptr, unknown08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiRTTI_fd3550
{
    const char* name;               // 00
    const NiRTTI_fd3550* baseRTTI;  // 08
};

extern const NiRTTI_fd3550 g_bsValueNodeRTTI_fd3550;

class NiNode_fd3550
{
public:
    NiNode_fd3550(NiNode_fd3550* a_parent, std::uint32_t a_arg2);  // external: 0x1005070
    virtual ~NiNode_fd3550();                                      // 00; external: 0x1005370
    virtual void VSlot01();                                        // 01
    virtual const NiRTTI_fd3550* GetRTTI() const;                  // 02 (+0x10)

    std::uint8_t unknown08[0x120];  // 08
};
static_assert(sizeof(NiNode_fd3550) == 0x128, "NiNode_fd3550 size");

struct ValueNodePtr_fd3550
{
    ValueNodePtr_fd3550()
        : ptr(nullptr)
    {
    }

    ~ValueNodePtr_fd3550();  // external: 0x19aef0

    void* ptr;  // 00
};
static_assert(sizeof(ValueNodePtr_fd3550) == 0x8, "ValueNodePtr_fd3550 size");

class BSValueNode : public NiNode_fd3550
{
public:
    explicit BSValueNode(NiNode_fd3550* a_parent);  // compared: 0xfd3550

    std::uint8_t flags;             // 128
    ValueNodePtr_fd3550 valueData;  // 130
};
static_assert(sizeof(BSValueNode) == 0x138, "BSValueNode size");
