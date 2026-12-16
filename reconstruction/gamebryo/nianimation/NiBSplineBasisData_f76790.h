// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x157e110 (reconstruction/gamebryo/niparticle/BSPSysLODModifier_157e110.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineBasisData: EXE_RTTI
// m_iNumControlPoints, m_afWeights, m_fLastTime, m_iMinControlPoint, m_iMaxControlPoint: GUESS(low); momusdigital/fnv_decomp@2b07cb3e include/NiBSplineBasisData.h uses these names in a class template
// CreateObject: GUESS(low); the stream loader registration takes its address
// Create: GUESS(low); a second copy of the same factory
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiBSplineBasisData : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBSplineBasisData() : m_iNumControlPoints(0), m_fLastTime(-1.0f), m_iMinControlPoint(0), m_iMaxControlPoint(3) {}

    static NiObject* Create();
    static NiObject* CreateObject();  // registered with the stream loader

    std::int32_t m_iNumControlPoints;  // 10
    float        m_afWeights[4];       // 14
    float        m_fLastTime;          // 24
    std::int32_t m_iMinControlPoint;   // 28
    std::int32_t m_iMaxControlPoint;   // 2C
};
static_assert(sizeof(NiBSplineBasisData) == 0x30, "the allocation size the factory requests");
