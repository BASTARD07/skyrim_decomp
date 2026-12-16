// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x408b50 hkpCdBodyPairCollector::`scalar deleting destructor'
// CI hash: 0x408b50 ??_GhkpCdBodyPairCollector@@UEAAPEAXI@Z
// 0x769630 hkpFirstCdBodyPairCollector::`scalar deleting destructor'
// CI hash: 0x769630 ??_GhkpFirstCdBodyPairCollector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkpCdBodyPairCollector_408b50.h"

// The classes own nothing; the deleting destructors give the storage back.
hkpCdBodyPairCollector::~hkpCdBodyPairCollector()
{
}

hkpFirstCdBodyPairCollector::~hkpFirstCdBodyPairCollector()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
hkpFirstCdBodyPairCollector::hkpFirstCdBodyPairCollector()
{
}
