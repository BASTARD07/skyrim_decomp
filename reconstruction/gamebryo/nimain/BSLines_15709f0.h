// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the member copy follows the compared BSLines::CopyMembers 0x1570b30 (BSLines_1570b30.cpp); the factory form follows the matched pair 0xf7c030 / 0xf7c3d0 (reconstruction/gamebryo/nianimation/NiColorExtraDataController_f7c030.cpp) and the matched CreateClone 0xf7bf00 (NiColorExtraDataController_f7bf00.cpp), with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLines, BSGeometry: EXE_RTTI
// NiObject, MemoryManager, Allocate, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// BSGeometry::CopyMembers, ::rendererData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry::unk10, ::unk140, ::unk151, a_size, a_dest: GUESS(low) STANDIN; the base, whose constructor and CopyMembers are out of line
// GeometryRenderer331d7c0, g_geometryRenderer331d7c0, AddRefGeometry, ReleaseGeometry, Slot00..Slot03, a_geometryData, BSLines::lineCount, ::vertexCount, ::unk15C: GUESS(low); as in the compared unit BSLines_1570b30.h
// a_cloning, BSGeometry::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateClone, CopyMembers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// The renderer-side owner of geometry buffers; only the two reference slots the copy uses are named.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void AddRefGeometry(void* a_geometryData);
    virtual void ReleaseGeometry(void* a_geometryData);
};
extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

class BSGeometry : public NiObject
{
public:
    BSGeometry();

    // Copy this object's members into a clone; out of line in the image.
    void CopyMembers(BSGeometry* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x128];  // 10
    void* rendererData;         // 138
    std::uint8_t unk140[0x10];  // 140
    std::uint8_t type;          // 150
    std::uint8_t unk151[0x7];   // 151
};
static_assert(sizeof(BSGeometry) == 0x158, "geometry base size");

class BSLines : public BSGeometry
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSLines()
    {
        lineCount = 0;
        vertexCount = 0;
        type = 0xC;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    // Copy the base members, share this object's renderer buffer (dropping the clone's own reference and taking one
    // on ours), then copy the counts; inline in CreateClone, out of line in the compared 0x1570b30.
    void CopyMembers(BSLines* a_dest, NiCloningProcess& a_cloning)
    {
        BSGeometry::CopyMembers(a_dest, a_cloning);
        if (a_dest->rendererData) {
            g_geometryRenderer331d7c0->ReleaseGeometry(a_dest->rendererData);
        }
        if (rendererData) {
            g_geometryRenderer331d7c0->AddRefGeometry(rendererData);
        }
        a_dest->rendererData = rendererData;
        a_dest->lineCount = lineCount;
        a_dest->vertexCount = vertexCount;
    }

    std::uint16_t lineCount;   // 158
    std::uint16_t vertexCount; // 15A
    std::uint8_t unk15C[0x4];  // 15C
};
static_assert(sizeof(BSLines) == 0x160, "the allocation size the factory requests");
