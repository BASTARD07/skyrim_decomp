// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenMorphDataHead::sub_1403D7910: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenMorphDataHead, MorphScope_438550, Function438730: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MorphScope_438550;
class BSFaceGenMorphDataHead;

void* Function438730(BSFaceGenMorphDataHead* a_self, MorphScope_438550* a_scope, void* a_arg);

struct MorphScope_438550
{
    MorphScope_438550();
    ~MorphScope_438550();

    std::uint8_t unk00[0x10];  // 00
};

class BSFaceGenMorphDataHead
{
public:
    bool sub_1403D7910(void* a_arg);  // compared: 0x438550
};
