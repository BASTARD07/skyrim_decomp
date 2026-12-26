// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1571f70 Function1571f70
// Adapted bodies: none
#include "FreeFunction_1571f70.h"

// Allocates a ParserData_1571f70, constructs a stack Parser_1571f70 over it, invokes Begin and End, and destroys it.
void Function1571f70()
{
    Buffer_1571f70 buffer;
    Parser_1571f70 parser(new ParserData_1571f70());
    parser.Begin();
    parser.End();
}
