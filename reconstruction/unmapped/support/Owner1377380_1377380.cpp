// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1377380 Owner1377380::Owner1377380
// Adapted bodies: none.
// CI hash: 0x1377380 ??0Owner1377380@@QEAA@PEAX00HPEAUBody1377380@@_N22@Z
#include "Owner1377380_1377380.h"

// guess: builds the base and the member, takes over the body's two pointers (leaving the body empty), clears the third pointer and adds an Accept header for JSON.
Owner1377380::Owner1377380(void* a_first, void* a_second, void* a_third, std::int32_t a_number, Body1377380* a_body, bool a_flagOne, bool a_flagTwo, bool a_flagThree)
    : Base13d3800(a_first, a_second, a_third, a_number, a_flagOne, a_flagTwo, a_flagThree)
{
    bodyBuffer.begin = a_body->begin;
    bodyBuffer.end = a_body->end;
    a_body->begin = nullptr;
    a_body->end = nullptr;
    bodyBuffer.capacity = nullptr;
    AddHeader1349740(L"Accept", L"application/json");
}
