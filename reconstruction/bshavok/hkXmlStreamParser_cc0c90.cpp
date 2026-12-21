// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xcc0c90 hkXmlStreamParser::ctor
// Adapted bodies: none
#include "hkXmlStreamParser_cc0c90.h"

hkXmlStreamParser::hkXmlStreamParser(hkStreamReader* a_reader)
    : hkReferencedObject()
    , buffer10(hkXmlAllocatorTag())
    , array28()
    , array38()
    , lexAnalyzer48(a_reader)
    , arrayA0()
    , lastTokenB0(6)
{
}
