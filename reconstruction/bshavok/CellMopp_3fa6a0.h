// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units of this project).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the RigidBody_3fa6a0 constructor, from the merged bshavok/bhkRigidBody_2f7c40.cpp; the BSTasklet constructor, from the merged gamebryo/niparticle/BSProceduralLightningController_ffdd60.h; SetVector, after SetVector4 of the merged bshavok/hkpSampledHeightFieldShape_b46cd0.h
// CellMopp, CellMopp::BuildLandCollision, HeightFieldWeldingTasklet, weldingTasklets, rigidBodies, InitFromCInfo, CreateTaskGroup, OpenTaskGroup, AttachTask, CloseTaskGroup, GetSingleton, AddReference, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskletGroupData, BSTaskletData, BSTasklet, BSTaskletManager, BSWin32TaskletManager: STANDIN EXE_RTTI; partial views
// LandShape_3fa6a0, WorldObject_3fa6a0, Entity_3fa6a0, RigidBody_3fa6a0: STANDIN EXE_RTTI; the classes are bhkTriSampledHeightFieldBvTreeShape, bhkWorldObject, bhkEntity and bhkRigidBody
// BSTaskletGroup, BSTaskletGroup::data, BSTasklet::data, a_group, a_tasklet, a_highPriority: GUESS(low); as in the merged gamebryo/niparticle/BSProceduralLightningController_ffdd60.h
// BodyInfo_3fa6a0, RigidBodyArray_3fa6a0, ArrayStorage_3fa6a0, ArrayCount_3fa6a0, ConstraintArray_3fa6a0, SharedShape_3fa6a0: STANDIN GUESS(low)
// LandCollisionData, heights, scaleX, scaleY, scaleZ, nodes, nodeCount, pointsPerSide, friction, collisionFilter: GUESS(low); from how the function uses them
// Add, SetVector, Function1093390, Function1047f70, Unk_01, Unk_2E, Unk_2F, objectCount, constraints, weldingGroup, shape, kBodyMemoryContext, kHavokScale, kPointsPerQuad, kMaxWeldingTasklets, kHavokToGame, g_shapeRadius1a86420: GUESS(low)
// index, unk08, unk24, a_body, a_cinfo, a_created, a_node, a_flag, a_source, a_out, a_x, a_y, a_z, a_w, a_arg, a_data: GUESS(low)
// SetSize, SetAt, _mm_store_ps: from the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bshavok/bhkTriSampledHeightFieldBvTreeShape_10935d0.h"
#include "bshavok/hkRefPtr.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

// The allocation context of the bodies.
constexpr std::uint32_t kBodyMemoryContext = 0x33;

constexpr float kHavokScale = 0.0142875f;
constexpr float kHavokToGame = 69.99125f;  // game units in one unit of the physics world

extern const float g_shapeRadius1a86420;  // rva: 0x1a86420, guess: how far the collision stands off the land, in physics units

// The heights of one quarter of a cell: 17 by 17 points.
constexpr std::uint32_t kPointsPerQuad = 17 * 17;
// Up to this number of pieces the edges between the triangles are smoothed by a job each.
constexpr std::uint32_t kMaxWeldingTasklets = 4;

// Fills the four lanes of a vector at once.
inline void SetVector(hkVector4& a_out, float a_x, float a_y, float a_z, float a_w)
{
    _mm_store_ps(a_out.quad, _mm_setr_ps(a_x, a_y, a_z, a_w));  // Havok vectors are four-float SSE values
}

// Brings a height field's settings into the form Havok wants.
void Function1093390(HeightFieldSource* a_source);  // callee at 0x1093390

// The merged bhkTriSampledHeightFieldBvTreeShape lacks the constructor that takes a settings record.
class LandShape_3fa6a0 : public bhkBvTreeShape
{
public:
    explicit LandShape_3fa6a0(bhkTriSampledHeightFieldBvTreeShapeCinfo* a_cinfo)
    {
        InitFromCInfo(a_cinfo);
        ++bhkTriSampledHeightFieldBvTreeShape::objectCount;
    }
    ~LandShape_3fa6a0() override;

    void InitFromCInfo(bhkTriSampledHeightFieldBvTreeShapeCinfo* a_cinfo);  // callee at 0x10937f0
};

// The merged bhkWorldObject does not declare its constructor.
class WorldObject_3fa6a0 : public bhkWorldObject
{
public:
    WorldObject_3fa6a0();  // callee at 0x1047aa0
    ~WorldObject_3fa6a0() override;

    void Function1047f70(NiAVObject* a_node, bool a_flag);  // callee at 0x1047f70, a guess: ties the wrapper to a node
};

// bhkEntity with the constructor that counts the new object.
class Entity_3fa6a0 : public WorldObject_3fa6a0
{
public:
    Entity_3fa6a0() { ++objectCount; }
    ~Entity_3fa6a0() override;

    static std::uint32_t objectCount;  // rva: 0x3337880
};

// The storage and the count of an engine array, with their constructors.
class ArrayStorage_3fa6a0 : public BSTArrayHeapAllocator
{
public:
    ArrayStorage_3fa6a0();  // callee at 0xce0cb0
};

class ArrayCount_3fa6a0 : public BSTArrayBase
{
public:
    ArrayCount_3fa6a0();  // callee at 0xce0970
};

class ConstraintArray_3fa6a0 : public ArrayStorage_3fa6a0, public ArrayCount_3fa6a0
{
public:
    ~ConstraintArray_3fa6a0();
};
static_assert(sizeof(ConstraintArray_3fa6a0) == 0x18, "ConstraintArray_3fa6a0 size");

// The merged bhkRigidBody lacks the constructor that takes a settings record.
class RigidBody_3fa6a0 : public Entity_3fa6a0
{
public:
    explicit RigidBody_3fa6a0(bhkRigidBodyCinfo* a_cinfo)
    {
        Unk_2E(a_cinfo);
        ++objectCount;
    }
    ~RigidBody_3fa6a0() override;

    void      Unk_2E(bhkCinfo* a_cinfo) override;     // 2E, callee at 0x10572a0, builds the Havok body
    bhkCinfo* Unk_2F(bool& a_created) override;       // 2F

    static std::uint32_t objectCount;  // rva: 0x3337670

    ConstraintArray_3fa6a0 constraints;  // 28
};
static_assert(sizeof(RigidBody_3fa6a0) == 0x40, "RigidBody_3fa6a0 size");

// The merged bhkRigidBodyCinfo has its constructor in the class; the image calls it here.
struct BodyInfo_3fa6a0 : bhkRigidBodyCinfo
{
    BodyInfo_3fa6a0();  // callee at 0x1055d90
};

// The bodies of a cell's land.
class RigidBodyArray_3fa6a0 : public NiTObjectArray<NiPointer<RigidBody_3fa6a0>>
{
public:
    // Puts a body behind the last one; the array grows when it is full.
    void Add(const NiPointer<RigidBody_3fa6a0>& a_body)
    {
        const std::uint32_t index = _freeIdx;
        if (index >= _capacity) {
            SetSize(index + _growthSize);
        }
        SetAt(index, a_body);
    }
};

// The jobs of one group.
class BSTaskletGroupData
{
public:
    virtual ~BSTaskletGroupData();    // 00
    virtual void Unk_01(bool a_arg);  // 01, guess: waits until the jobs are done

    bool unk08;  // 08
};

struct BSTaskletGroup
{
    BSTaskletGroupData* data;  // 00
};

// Work that a job thread can run.
class BSTaskletData
{
public:
    virtual ~BSTaskletData();  // 00

    std::uint64_t unk08[4];  // 08
};

// Names the work given to a group.
class BSTasklet
{
public:
    explicit BSTasklet(BSTaskletData* a_data) : data(a_data) {}
    virtual ~BSTasklet();  // callee at 0xec3ce0

    BSTaskletData* data;  // 08
};

class BSTaskletManager
{
public:
    bool CreateTaskGroup(BSTaskletGroup& a_group);                                                     // callee at 0xec39f0
    bool OpenTaskGroup(const BSTaskletGroup& a_group);                                                 // callee at 0xec3a30
    bool AttachTask(const BSTaskletGroup& a_group, const BSTasklet& a_tasklet, bool a_highPriority);  // callee at 0xec3a50
    bool CloseTaskGroup(const BSTaskletGroup& a_group);                                                // callee at 0xec3a80
};

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    static BSWin32TaskletManager* GetSingleton();  // callee at 0xec3870
};

// What the land of a cell gives its collision.
struct LandCollisionData
{
    const float*  heights;           // 00
    float         scaleX;            // 08
    float         scaleY;            // 0C
    float         scaleZ;            // 10
    NiAVObject**  nodes;             // 18
    std::uint32_t nodeCount;         // 20
    float         unk24;             // 24
    std::int32_t  pointsPerSide;     // 28
    float         friction;          // 2C
    std::uint32_t collisionFilter;   // 30
};
static_assert(offsetof(LandCollisionData, collisionFilter) == 0x30, "LandCollisionData::collisionFilter offset");

// The merged hkReferencedObject does not declare the calls that count its holders.
class SharedShape_3fa6a0 : public hkpShape
{
public:
    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770
};

// The landscape collision of a cell.
class CellMopp : public NiRefObject
{
public:
    // Smooths the edges between the triangles of one shape.
    class HeightFieldWeldingTasklet : public BSTaskletData
    {
    public:
        hkRefPtr<SharedShape_3fa6a0> shape;  // 28
    };
    static_assert(sizeof(HeightFieldWeldingTasklet) == 0x30, "HeightFieldWeldingTasklet size");

    bool BuildLandCollision(const LandCollisionData& a_data);  // compared: 0x3fa6a0

    BSTaskletGroup            weldingGroup;        // 10
    HeightFieldWeldingTasklet weldingTasklets[kMaxWeldingTasklets];  // 18
    RigidBodyArray_3fa6a0     rigidBodies;         // D8
};
static_assert(offsetof(CellMopp, rigidBodies) == 0xD8, "CellMopp::rigidBodies offset");
static_assert(sizeof(CellMopp) == 0xF0, "CellMopp size");
