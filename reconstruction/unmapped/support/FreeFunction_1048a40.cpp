// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1048a40 Function1048a40
// Adapted bodies: none
#include "FreeFunction_1048a40.h"

// Dispatch to Function107f400 when fieldB8 is set, otherwise Function10a0670 when fieldB0 is set.
void Function1048a40(Node1048a40* a_node)
{
    if (a_node->fieldB8 != nullptr)
    {
        Function107f400(a_node->fieldB8);
    }
    else if (a_node->fieldB0 != nullptr)
    {
        Function10a0670(a_node->fieldB0);
    }
}
