// Source exposure: mixed (the pinned image listing; sibling decompilation code; community declarations).
// Code origin: adapted; the box constructor follows the Fallout 4 sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf408f0 NiOBBNode::NiOBBNode
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_5_o2.cpp:132
// Adapted bodies: NiOBBox::NiOBBox
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c030d0.cpp:45 resembles NiOBBox::NiOBBox (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "NiOBBNode_f408f0.h"

// An empty box: both centres at the origin, the axes and extents of the model and world boxes zero.
inline NiOBBox::NiOBBox(NiOBBRoot* pRoot) : m_center(g_zeroPoint331c458), m_wCenter(g_zeroPoint331c458), m_pRoot(pRoot)
{
    // NOTE: original: the axes are cleared here although their points already start at the origin.
    std::memset(m_basis, 0, sizeof(m_basis));
    std::memset(m_extent, 0, sizeof(m_extent));
    std::memset(m_wBasis, 0, sizeof(m_wBasis));
    std::memset(m_wExtent, 0, sizeof(m_wExtent));
}

// A node without children, its box empty and not yet moved.
NiOBBNode::NiOBBNode() : m_pLeft(nullptr), m_pRight(nullptr), m_uiChangeStamp(0)
{
}
