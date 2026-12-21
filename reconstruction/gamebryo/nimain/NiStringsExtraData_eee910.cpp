// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeee910 NiStringsExtraData::IsEqual
// Adapted bodies: none known. The origin check reports NiStringsExtraData::IsEqual as similar to
// momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:278 (CC0-1.0);
// that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistringsextradata.cpp:278 resembles NiStringsExtraData::IsEqual (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "NiStringsExtraData_eee910.h"

#include <string.h>

// Compares the string count and then every element pairwise; a null entry on one side
// only matches a null entry on the other, and two non-null entries are compared with
// strcmp.
bool NiStringsExtraData::IsEqual(NiObject* a_object)
{
    if (!a_object)
        return false;

    NiStringsExtraData* pOther = reinterpret_cast<NiStringsExtraData*>(a_object);
    if (m_uiNumStrings != pOther->m_uiNumStrings)
        return false;
    if ((m_ppkStrings && !pOther->m_ppkStrings) || (!m_ppkStrings && pOther->m_ppkStrings))
        return false;
    if (m_ppkStrings)
    {
        for (std::uint32_t i = 0; i < m_uiNumStrings; ++i)
        {
            if ((m_ppkStrings[i] && !pOther->m_ppkStrings[i]) || (!m_ppkStrings[i] && pOther->m_ppkStrings[i]))
                return false;
            if (m_ppkStrings[i] && strcmp(m_ppkStrings[i], pOther->m_ppkStrings[i]) != 0)
                return false;
        }
    }
    return true;
}
