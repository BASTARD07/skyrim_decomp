// Source exposure: mixed (pinned image listing; community source).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x3de3e0 (unmapped/support/Obj3de3e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x603420 Obj603420::OuterArray603420::~OuterArray603420
// CI hash: 0x603420 ??1OuterArray603420@Obj603420@@QEAA@XZ
#include "Obj603420.h"

// Destroys all elements in the outer array and deallocates its storage.
Obj603420::OuterArray603420::~OuterArray603420()
{
    Element* items = static_cast<Element*>(data);
    if (items != nullptr) {
        std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            items[i].~Element();
        }
        Deallocate();
        size = 0;
    }
}
