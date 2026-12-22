// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x6eb8f0 (unmapped/support/Owner6eb8f0_6eb8f0): source copied, names replaced by placeholders; parts it does not use are left out; the sort is a helper that takes the list head.
// 0x6eb970 Owner6eb970::SortByKey
// Adapted bodies: none.
// CI hash: 0x6eb970 ?SortByKey@Owner6eb970@@QEAAXXZ
#include "Owner6eb970_6eb970.h"

namespace
{
    // Sorts the payload pointers of a list by exchanging them between nodes; nothing happens for an empty list.
    void SortList6eb970(Node6eb970* head)
    {
        if (head) {
            std::int32_t count = 0;
            for (Node6eb970* node = head; node; node = node->next) {
                if (node->data) {
                    ++count;
                }
            }
            bool swapped = true;
            Node6eb970* outer = head;
            for (std::int32_t remaining = count; remaining != 0 && swapped; --remaining) {
                swapped = false;
                for (Node6eb970* inner = outer; inner; inner = inner->next) {
                    if (outer->data->key > inner->data->key) {
                        Item6eb970* outerData = outer->data;
                        outer->data = inner->data;
                        swapped = true;
                        inner->data = outerData;
                    }
                }
                outer = outer->next;
            }
        }
    }
}

// guess: sorts the payload pointers of the list in ascending key order, by exchanging them between nodes; stops early when a pass changes nothing.
void Owner6eb970::SortByKey()
{
    SortList6eb970(&list);
}
