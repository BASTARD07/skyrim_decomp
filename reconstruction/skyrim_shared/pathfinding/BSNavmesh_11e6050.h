// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; community headers and sibling sources through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmeshObstacleData, BSNavmeshObstacleUndoData: EXE_RTTI STANDIN; partial views
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmeshTriangle::triangleFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::obstacles: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::RemoveObstacle, BSNavmesh::EraseUndoData, BSNavmesh::unk0C, BSNavmesh::unk40, a_index, a_context: GUESS(low)
// BSNavmeshTriangle::ObstacleDepth, kObstacleDepthShift, kObstacleDepthMask: GUESS(low); a three-bit number in the flags
// BSNavmeshObstacleUndoData::State, kApplied, kPending, state, unk14, obstacle, unk20, vertexCount, unk24, triangleCount, addedTriangles, coveredTriangles, changedTriangles: GUESS(low)
// ChangedTriangle11e6050, triangle, edgeFlags, unk05, neighbours: STANDIN GUESS(low)
// NavmeshObstacleEditor11e6050, Apply, Restore, TakeBack, itemQueue, pointerQueue, unk10, mesh, currentObstacle, undoData, unk58: STANDIN GUESS(low); the work space whose destructor is matched in unmapped/support/LocalObj11e5ef0_124b240.h
// ObstaclePointer11e6050, ObstaclePointer11e6050::Attach, object, a_object, a_other: STANDIN GUESS(low); the NiPointer of gamebryo/nimain/NiPointer.h stores a copied pointer once
// AutoMemContext, NiPointer, NiRefObject, BSTArray, BSScrapArray: from the included headers, labelled there
// Adapted bodies: the copy constructor, the destructor and Attach of ObstaclePointer11e6050 follow AttachedReference in bscore/CountedReference.h and NiPointer in gamebryo/nimain/NiPointer.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSScrapArray.h"
#include "gamebryo/nimain/NiPointer.h"

class BSNavmesh;

// One triangle of a navigation mesh.
struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kObstacleDepthShift = 13;
    static constexpr std::uint32_t kObstacleDepthMask = 7;

    // guess: how many later obstacle edits build on this triangle.
    std::uint32_t ObstacleDepth() const { return (triangleFlags >> kObstacleDepthShift) & kObstacleDepthMask; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// What an obstacle on the navigation meshes is made from. Only its reference count matters here.
class BSNavmeshObstacleData : public NiRefObject
{
};

// Holds one reference to the data of an obstacle.
class ObstaclePointer11e6050
{
public:
    // Shares the object of another pointer.
    // NOTE: original: the pointer is stored twice, here and in Attach.
    ObstaclePointer11e6050(const ObstaclePointer11e6050& a_other) : object(a_other.object) { Attach(a_other.object); }

    // Gives the reference back.
    ~ObstaclePointer11e6050()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    // Takes one more reference to an object and stores the pointer.
    void Attach(BSNavmeshObstacleData* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        object = a_object;
    }

    BSNavmeshObstacleData* object;  // 00
};
static_assert(sizeof(ObstaclePointer11e6050) == 0x8, "ObstaclePointer11e6050 size");

// How a triangle looked before an obstacle changed it.
struct ChangedTriangle11e6050
{
    std::uint16_t triangle;       // 00
    bool          edgeFlags[3];   // 02
    std::uint8_t  unk05;          // 05
    std::uint16_t neighbours[3];  // 06
};
static_assert(sizeof(ChangedTriangle11e6050) == 0xC, "ChangedTriangle11e6050 size");

// What it takes to remove one obstacle from a mesh again.
class BSNavmeshObstacleUndoData : public NiRefObject
{
public:
    enum class State : std::uint32_t
    {
        kApplied = 1,  // guess: the obstacle is cut into the mesh
        kPending = 3   // guess: only the added vertices and triangles are left
    };

    State                            state;             // 10
    std::uint32_t                    unk14;             // 14
    ObstaclePointer11e6050           obstacle;          // 18
    std::uint32_t                    vertexCount;       // 20
    std::uint32_t                    unk24;             // 24
    std::uint32_t                    triangleCount;     // 28
    std::uint32_t                    addedTriangles;    // 2C
    BSTArray<std::uint16_t>          coveredTriangles;  // 30
    BSTArray<ChangedTriangle11e6050> changedTriangles;  // 48
};
static_assert(offsetof(BSNavmeshObstacleUndoData, state) == 0x10, "BSNavmeshObstacleUndoData::state offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, obstacle) == 0x18, "BSNavmeshObstacleUndoData::obstacle offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, coveredTriangles) == 0x30, "BSNavmeshObstacleUndoData::coveredTriangles offset");
static_assert(offsetof(BSNavmeshObstacleUndoData, changedTriangles) == 0x48, "BSNavmeshObstacleUndoData::changedTriangles offset");

// Cuts obstacles into a navigation mesh and takes them out again.
class NavmeshObstacleEditor11e6050
{
public:
    NavmeshObstacleEditor11e6050();   // callee at 0x124b080
    ~NavmeshObstacleEditor11e6050();  // callee at 0x124b240

    // Cuts an obstacle into the mesh.
    bool Apply(BSNavmesh* a_mesh, const ObstaclePointer11e6050& a_obstacle, void* a_context);  // callee at 0x124b440
    // Gives the triangles that an obstacle changed their old links and flags.
    bool Restore(BSNavmesh* a_mesh, BSNavmeshObstacleUndoData* a_undoData, void* a_context);  // callee at 0x124c220
    // Takes the triangles and vertices that an obstacle added out of the mesh.
    bool TakeBack(BSNavmesh* a_mesh, const BSNavmeshObstacleUndoData* a_undoData);  // callee at 0x124cc60

    void*                            itemQueue;        // 00
    void*                            pointerQueue;     // 08
    std::uint64_t                    unk10[6];         // 10
    BSNavmesh*                       mesh;             // 40
    ObstaclePointer11e6050           currentObstacle;  // 48
    BSNavmeshObstacleUndoData*       undoData;         // 50
    std::uint64_t                    unk58;            // 58
};
static_assert(offsetof(NavmeshObstacleEditor11e6050, mesh) == 0x40, "NavmeshObstacleEditor11e6050::mesh offset");
static_assert(sizeof(NavmeshObstacleEditor11e6050) == 0x60, "NavmeshObstacleEditor11e6050 size");

// A walkable surface made of triangles, up to its obstacles.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Takes one obstacle out of the mesh. Later obstacles that build on it are taken out first and cut in again.
    bool RemoveObstacle(std::uint32_t a_index, void* a_context);  // compared: 0x11e6050

    // Drops one entry of the obstacle list.
    void EraseUndoData(std::uint32_t a_index);  // callee at 0x11e6610

    std::uint32_t                                  unk0C;      // 0C
    BSTArray<void*>                                vertices;   // 10
    BSTArray<BSNavmeshTriangle>                    triangles;  // 28
    std::uint64_t                                  unk40[18];  // 40
    BSTArray<NiPointer<BSNavmeshObstacleUndoData>> obstacles;  // D0
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, obstacles) == 0xD0, "BSNavmesh::obstacles offset");
