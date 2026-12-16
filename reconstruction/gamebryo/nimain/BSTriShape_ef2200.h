// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names from sibling sources and PDB facts).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x1570bc0 (reconstruction/gamebryo/nimain/BSLines_1570bc0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTriShape: EXE_RTTI
// BSGeometry, type, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, a_first, a_second, a_triangleCount, a_vertexCount, kTriShapeType: GUESS(low); as in the matched BSLines constructor
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

class BSGeometry
{
public:
    BSGeometry(void* a_first, void* a_second);
    virtual ~BSGeometry();

    std::uint8_t unk08[0x148];  // 08
    std::uint8_t type;          // 150
};

class BSTriShape : public BSGeometry
{
public:
    // The geometry type value this class writes into the base.
    static constexpr std::uint8_t kTriShapeType = 0x3;

    BSTriShape(void* a_first, void* a_second, std::uint32_t a_vertexCount, std::uint16_t a_triangleCount);
    ~BSTriShape() override;

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(offsetof(BSTriShape, triangleCount) == 0x158, "BSTriShape triangleCount offset");
