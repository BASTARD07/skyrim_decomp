// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3eb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x4e59e0 (unmapped/support/Owner4e59e0_4e59e0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x4e92b0 Owner4e92b0::~Owner4e92b0
// Adapted bodies: none.
// CI hash: 0x4e92b0 ??1Owner4e92b0@@QEAA@XZ
#include "Owner4e92b0_4e92b0.h"

// Steps over the counted elements, freeing each page that is used up, then frees the remaining pages and the spare ones.
Owner4e92b0::~Owner4e92b0()
{
    if (count != 0) {
        do {
            cursor += kElementSize4e92b0;
            Page4e92b0* page = head;
            std::uint8_t* end = page->bytes + sizeof(page->bytes);
            if (cursor >= end) {
                Page4e92b0* next = page->next;
                if (page == first) {
                    unk20 = 0;
                    cursor = nullptr;
                    self = this;
                    first = nullptr;
                } else {
                    cursor = next->bytes;
                }
                // Objce3eb0.h on main declares void Functionce3eb0(std::uint64_t a_arg1), so the page goes in as an integer.
                Functionce3eb0(reinterpret_cast<std::uint64_t>(page));
                head = next;
            }
            --count;
        } while (count != 0);
    }
    Page4e92b0* page = head;
    while (page) {
        Page4e92b0* next = page->next;
        if (page == first) {
            unk20 = 0;
            cursor = nullptr;
            self = this;
            first = nullptr;
        } else {
            cursor = next->bytes;
        }
        Functionce3eb0(reinterpret_cast<std::uint64_t>(page));
        head = next;
        page = next;
    }
    self = this;
    first = nullptr;
    unk20 = 0;
    cursor = nullptr;
    while (spare) {
        Page4e92b0* spent = spare;
        Page4e92b0* next = spent->next;
        Functionce3eb0(reinterpret_cast<std::uint64_t>(spent));
        spare = next;
    }
}
