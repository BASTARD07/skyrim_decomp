// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout names from the community header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenNiNode, BSFaceGenNiNode::~BSFaceGenNiNode, BSFaceGenNiNode::GetRTTI, BSFaceGenNiNode::CreateClone, BSFaceGenNiNode::UpdateDownwardPass, BSFaceGenNiNode::FixSkinInstances, baseRotation, unk14C, animationData, lastTime, unk15C, flags, unk162, unk164: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode, NiNode::NiNode (constructor at 0xee1940): CRASHLOGGER_PDB(59818@2026.10.24); declared here because the shared declaration has no constructor
// NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the shared declaration in declarations/NiAVObject.h
// BSFaceGenNiNode::BSFaceGenNiNode, NiMatrix3, kNullHandle, g_faceGenFlag20b07e8, g_identityMatrix: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/NiAVObject.h"

class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);
    ~NiNode() override;

    void*         unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

struct NiMatrix3
{
    float entry[3][3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

extern std::uint32_t kNullHandle;
extern std::uint8_t  g_faceGenFlag20b07e8;
extern const NiMatrix3 g_identityMatrix;

class BSFaceGenNiNode : public NiNode
{
public:
    virtual ~BSFaceGenNiNode();                                                    // 00
    virtual const NiRTTI* GetRTTI() const;                                         // 02
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);                    // 17
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void FixSkinInstances(NiNode* a_skeleton, bool a_arg2);               // 3E
    BSFaceGenNiNode();  // compared: 0x439500

    NiMatrix3     baseRotation;   // 128
    std::uint32_t unk14C;         // 14C
    void*         animationData;  // 150
    float         lastTime;       // 158
    std::uint32_t unk15C;         // 15C
    std::uint16_t flags;          // 160
    std::uint16_t unk162;         // 162
    std::uint32_t unk164;         // 164
};
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode size");
