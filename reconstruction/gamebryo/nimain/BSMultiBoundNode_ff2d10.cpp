// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// 0xff2d10 BSMultiBoundNode::~BSMultiBoundNode
#include "BSMultiBoundNode_ff2d10.h"

// Releases the attached multibound before destroying the base node.
BSMultiBoundNode::~BSMultiBoundNode()
{
    m_spMultiBound = nullptr;
}
