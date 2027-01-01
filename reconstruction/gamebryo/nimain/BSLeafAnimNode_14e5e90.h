// Source exposure: mixed
// Code origin: original; the pinned listing and community declarations only
// BSFadeNode as BSLeafAnimNode's base: CRASHLOGGER_PDB(59818@2026.10.24)
// NiNode, BSFadeNode, NiNode::~NiNode, BSFadeNode::~BSFadeNode: STANDIN GUESS(low); the chain is the image's own tail jumps
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
class NiStream;
class NiNode
{
public:
    virtual ~NiNode();
    bool RegisterStreamables(NiStream&);
};
class BSFadeNode : public NiNode
{
public:
    virtual ~BSFadeNode();
};
class BSLeafAnimNode : public BSFadeNode
{
public:
    virtual ~BSLeafAnimNode();
    bool RegisterStreamables(NiStream&);
};
