// Source exposure: mixed (the pinned image listing; through BSTreeNode_14e9310.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14e9310 BSTreeNode::~BSTreeNode
#include "BSTreeNode_14e9310.h"

// Destroy the tree node; the two child arrays release their storage and the
// leaf animation node base destructor runs last.
BSTreeNode::~BSTreeNode() {}
