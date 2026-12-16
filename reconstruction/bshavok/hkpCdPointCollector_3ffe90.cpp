// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ffe90 hkpCdPointCollector::`scalar deleting destructor'
// CI hash: 0x3ffe90 ??_GhkpCdPointCollector@@UEAAPEAXI@Z
// 0x7e9ce0 hkpFixedBufferCdPointCollector::`scalar deleting destructor'
// CI hash: 0x7e9ce0 ??_GhkpFixedBufferCdPointCollector@@UEAAPEAXI@Z
// 0x86d670 hkpClosestCdPointCollector::`scalar deleting destructor'
// CI hash: 0x86d670 ??_GhkpClosestCdPointCollector@@UEAAPEAXI@Z
// Adapted bodies: none
#include "hkpCdPointCollector_3ffe90.h"

// The classes own nothing; the deleting destructors give the storage back.
hkpCdPointCollector::~hkpCdPointCollector()
{
}

hkpFixedBufferCdPointCollector::~hkpFixedBufferCdPointCollector()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
hkpFixedBufferCdPointCollector::hkpFixedBufferCdPointCollector()
{
}

hkpClosestCdPointCollector::~hkpClosestCdPointCollector()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
hkpClosestCdPointCollector::hkpClosestCdPointCollector()
{
}
