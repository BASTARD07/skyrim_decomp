// Source exposure: mixed (template: names from the community PDB table; the pinned image listing; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0xf8a6c0 (gamebryo/nianimation/BSAnimNote_f8a6c0), made by the template generator from the repository source: names replaced by placeholders, the member offsets taken from machine-determined local operand differences with the pinned build; later the members were named by offset; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: written from the listing and community PDB names, with WriteValue treated as adapted from the sibling body cited below.
// Adapted bodies: WriteValue (in the .cpp), copied unchanged from the template 0xf8a6c0 (gamebryo/nianimation/BSAnimNote_f8a6c0.cpp), where it is treated as adapted from the sibling body cited below (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0). The attribution covers the body. The project template supplies the local name.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:197
// 0x108cb40 Owner108cb40::Function108cb40
// CI hash: 0x108cb40 ?Function108cb40@Owner108cb40@@QEAAXAEAVNiStream@@@Z
#include "Owner108cb40.h"

// WriteValue: GUESS(low); local helper name only, body attribution above
template <class T>
static void WriteValue(NiBinaryStream* a_binary, const T& a_value)
{
    std::uint32_t componentSize = sizeof(T);
    a_binary->position += a_binary->write(a_binary, &a_value, sizeof(T), &componentSize, 1);
}

// guess: saves the base object part, then the word at 0x28 and the float at 0x2C to the stream; the same code as
// matched 0xf8a6c0 apart from the offsets, its role here is not established.
void Owner108cb40::Function108cb40(NiStream& a_stream)
{
    NiObject::SaveBinary(a_stream);
    WriteValue(a_stream.output, unk28);
    WriteValue(a_stream.output, unk2C);
}
