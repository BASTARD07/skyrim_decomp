// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x813140, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x8589c0 Obj8589c0::Function8589c0
#include "Obj8589c0.h"

// Reads the four fields in order.
void Obj8589c0::Function8589c0(Reader8589c0* a_reader)
{
    a_reader->Read(&unk00, 4, 4);
    a_reader->Read(&unk04, 4, 4);
    a_reader->Read(&unk08, 4, 4);
    a_reader->Read(&unk0C, 4, 4);
}
