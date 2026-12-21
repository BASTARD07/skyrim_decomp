// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original declarations from the pinned image listing; the class layout and the
// shared reference-counted base follow the community declarations named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiObject, NiRefObject, NiPointer, NiCloningProcess, CreateClone, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); base form of the bound object the node carries
// BSNiNode, multiBound, cullingMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the class is declared here with only its size, the members sit at the observed offsets
// BSNiNode::CopyMembers, BSMultiBoundNode::CopyMembers: GUESS(low); the pack names the copy callee by position only
// unknown134: GUESS(low); storage the compared copy routine does not read
// NiNode: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"

class NiCloningProcess;

// The bound object a node carries. Only its identity matters here: the compared routine clones it
// through the cloning slot every NiObject declares, and stores the result in a smart pointer.
class BSMultiBound : public NiObject
{
};

// The bound node's immediate base in the community layout: same size as NiNode, no new members.
// Its copy routine is called first and is out of line in the image.
class BSNiNode : public NiObject
{
public:
    void CopyMembers(BSNiNode* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unknown10[0x118];  // 10
};
static_assert(sizeof(BSNiNode) == 0x128, "BSNiNode size");
static_assert(offsetof(BSNiNode, unknown10) == 0x10, "BSNiNode storage offset");

class BSMultiBoundNode : public BSNiNode
{
public:
    void CopyMembers(BSMultiBoundNode* a_dest, NiCloningProcess& a_cloning);  // compared: 0xff2990

    NiPointer<BSMultiBound> multiBound;       // 128
    std::uint32_t           cullingMode;      // 130
    std::uint8_t            unknown134[0x4];  // 134
};
static_assert(sizeof(BSMultiBoundNode) == 0x138, "BSMultiBoundNode size");
static_assert(offsetof(BSMultiBoundNode, multiBound) == 0x128, "multiBound offset");
static_assert(offsetof(BSMultiBoundNode, cullingMode) == 0x130, "cullingMode offset");
