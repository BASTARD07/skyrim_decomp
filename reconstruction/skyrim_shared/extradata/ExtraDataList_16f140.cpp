// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, except the NiPointer and reference-count helpers, which follow CommonLibSSE-NG (the copy constructor in the order of the listing); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x16f140 ExtraDataList::GetbhkWorld
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_4_f4.cpp:727
// Adapted bodies: NiPointer (constructors, destructor, get) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h, NiRefObject::IncRefCount and NiRefObject::DecRefCount from src/RE/N/NiRefObject.cpp there (MIT)
#include "ExtraDataList_16f140.h"

// Returns the Havok world stored in the list's Havok entry, or null when the list has no such entry.
bhkWorld* ExtraDataList::GetbhkWorld() const
{
    const ExtraHavok* havok = static_cast<const ExtraHavok*>(GetByType(ExtraDataType::kHavok));
    return (havok ? havok->world : NiPointer<bhkWorld>()).get();
}
