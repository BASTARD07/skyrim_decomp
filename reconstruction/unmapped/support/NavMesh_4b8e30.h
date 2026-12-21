// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// NavMesh, NavMesh::Create, TESForm, TESChildCell, BSNavmesh: CRASHLOGGER_PDB(59818@2026.10.24)
// gNavMeshMemState, gNavMeshMemMgr, InitNavMeshMemMgr, ReserveNavMeshMemBlock, unk08, formType, unk1B, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t gNavMeshMemState;
extern std::uint8_t gNavMeshMemMgr[];

void InitNavMeshMemMgr(void* mgr, std::uint32_t* state);
void* ReserveNavMeshMemBlock(void* mgr, std::size_t size, std::uint32_t alignment, bool aligned);

class TESForm
{
public:
    TESForm();
    virtual ~TESForm();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x05];
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESChildCell
{
public:
    TESChildCell() = default;
    virtual ~TESChildCell();
};
static_assert(sizeof(TESChildCell) == 0x08, "TESChildCell size");

class BSNavmesh
{
public:
    BSNavmesh();
    virtual void Slot00();

    std::uint8_t unk30[0x110];
};
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");

class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
public:
    static void* operator new(std::size_t size)
    {
        if (gNavMeshMemState != 2) {
            InitNavMeshMemMgr(gNavMeshMemMgr, &gNavMeshMemState);
        }
        return ReserveNavMeshMemBlock(gNavMeshMemMgr, size, 0, false);
    }

    NavMesh()
        : TESForm()
        , TESChildCell()
        , BSNavmesh()
    {
        formType = 0x49;
    }

    ~NavMesh() override;

    NavMesh* Create();  // compared: 0x4b8e30
};
static_assert(sizeof(NavMesh) == 0x140, "NavMesh size");
