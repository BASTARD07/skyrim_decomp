// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis. Stamped as a twin of matched 0xe50300 (leaves/FieldQueries): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code.
// 0xe4fad0 Ownere4fad0::Functione4fad0
// CI hash: 0xe4fad0 ?Functione4fad0@Ownere4fad0@@SAXPEAUQueryFlags@FieldQueryData@@@Z
#include "Ownere4fad0.h"

using namespace FieldQueryData;

// Record the change only on the first transition.
void Ownere4fad0::Functione4fad0(QueryFlags* record)
{
    const unsigned char kMarked = 0x2;
    const unsigned char kChanged = 0x02;
    if (!(record->flags & kMarked)) {
        record->flags |= kMarked;
        record->changes |= kChanged;
    }
}
