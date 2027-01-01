// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Float3, Float4, Camera, FpCameraData, FpCameraHolder, RefObject, ActorObject, RayHit, RayCollector, FilterCheckDeltaZ, PickData, PathingQuery, Function7588d0: GUESS(low)
// 0x7588d0 PlayerCharacter::Function7588d0
#pragma once
#include <cstdint>
#include <cstddef>
#include <cfloat>

struct Float3
{
    float x; // 00
    float y; // 04
    float z; // 08
};

struct Float4
{
    float x; // 00
    float y; // 04
    float z; // 08
    float w; // 0C
};

class Camera
{
public:
    std::uint8_t pad00[0x28]; // 00
    void* field28; // 28
    std::uint8_t pad30[0x0C]; // 30
    std::uint32_t field3C; // 3C
    std::uint8_t pad40[0x78]; // 40
    void* fieldB8; // B8
    std::uint8_t padC0[0x10]; // C0
    void* fieldD0; // D0
};
static_assert(offsetof(Camera, field28) == 0x28, "Camera field28 offset");
static_assert(offsetof(Camera, field3C) == 0x3C, "Camera field3C offset");
static_assert(offsetof(Camera, fieldB8) == 0xB8, "Camera fieldB8 offset");
static_assert(offsetof(Camera, fieldD0) == 0xD0, "Camera fieldD0 offset");

struct FpCameraData
{
    std::uint8_t pad00[0x7C]; // 00
    float field7C; // 7C
    std::uint8_t pad80[0x08]; // 80
    float field88; // 88
    std::uint8_t pad8C[0x08]; // 8C
    float field94; // 94
};
struct FpCameraHolder
{
    std::uint8_t pad00[0x128]; // 00
    FpCameraData* data; // 128
};

struct RefObject
{
    std::uint8_t pad00[0x20]; // 00
    void** vtable; // 20
    std::int32_t refCount; // 28
    std::uint8_t pad2C[0x34]; // 2C
    RefObject* ownerCell60; // 60
};

struct ActorObject : RefObject
{
    std::uint8_t pad68[0x90]; // 68
    void* fieldF8; // F8
};

extern void* g_collectorVtable1867638;
extern void* g_filterCheckVtable1868420;
extern void* g_filterBaseVtable1868408;

struct RayHit
{
    float normal[4]; // 00
    float hitFraction; // 10
    std::int32_t extraInfo; // 14
    std::uint32_t shapeKey; // 18
    std::uint32_t unk1C; // 1C
    std::uint32_t shapeKeys[8]; // 20
    std::int32_t shapeKeyIndex; // 40
    std::uint32_t unk44[3]; // 44
    const void* rootCollidable; // 50
    std::uint64_t unk58; // 58
};
static_assert(sizeof(RayHit) == 0x60, "RayHit size");

struct RayCollector
{
    RayCollector()
        : vfptr(&g_collectorVtable1867638), unk08(1.0f)
    {
        rayHit.hitFraction = 1.0f;
        rayHit.extraInfo = -1;
        rayHit.shapeKey = 0xFFFFFFFFu;
        rayHit.shapeKeys[0] = 0xFFFFFFFFu;
        rayHit.shapeKeyIndex = 0;
        rayHit.rootCollidable = nullptr;
    }
    void* vfptr; // 00
    float unk08; // 08
    std::uint8_t pad0C[4]; // 0C
    RayHit rayHit; // 10
};
static_assert(offsetof(RayCollector, rayHit) == 0x10, "RayCollector rayHit offset");
static_assert(sizeof(RayCollector) == 0x70, "RayCollector size");

struct FilterCheckDeltaZ
{
    void* vfptr; // 00
    float maxAbove; // 08
    float maxBelow; // 0C
};
static_assert(sizeof(FilterCheckDeltaZ) == 0x10, "FilterCheckDeltaZ size");

struct PickData
{
    PickData()
        : cleanupObj(nullptr), filterInfo84(0), fA0(1.0f), uA4(0xFFFFFFFFu), uA8(0xFFFFFFFFu),
          uB0(0xFFFFFFFFu), uD0(0), qE0(0), q100(0), collectorPtr(&collector), q110(0), q118(0),
          byte120(0), byte80(0)
    {
        filter.vfptr = &g_filterCheckVtable1868420;
        filter.maxAbove = FLT_MAX;
        filter.maxBelow = FLT_MAX;
    }
    void* cleanupObj; // 00
    std::uint8_t pad08[0x18]; // 08
    FilterCheckDeltaZ filter; // 20
    std::uint8_t pad30[0x50]; // 30
    std::uint8_t byte80; // 80
    std::uint8_t pad81[3]; // 81
    std::uint32_t filterInfo84; // 84
    std::uint8_t pad88[0x18]; // 88
    float fA0; // A0
    std::uint32_t uA4; // A4
    std::uint32_t uA8; // A8
    std::uint8_t padAC[4]; // AC
    std::uint32_t uB0; // B0
    std::uint8_t padB4[0x1C]; // B4
    std::uint32_t uD0; // D0
    std::uint8_t padD4[0x0C]; // D4
    std::uint64_t qE0; // E0
    std::uint8_t padE8[0x18]; // E8
    std::uint64_t q100; // 100
    RayCollector* collectorPtr; // 108
    std::uint64_t q110; // 110
    std::uint64_t q118; // 118
    std::uint8_t byte120; // 120
    std::uint8_t pad121[0x0F]; // 121
    RayCollector collector; // 130
};
static_assert(offsetof(PickData, filter) == 0x20, "PickData filter offset");
static_assert(offsetof(PickData, collectorPtr) == 0x108, "PickData collectorPtr offset");
static_assert(offsetof(PickData, collector) == 0x130, "PickData collector offset");

struct PathingQuery
{
    void* object; // 00
};
static_assert(sizeof(PathingQuery) == 8, "PathingQuery size");

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;
    std::uint32_t* Function7588d0(std::uint32_t* a_result);
    std::uint8_t pad00[0x48]; // 00
    Float3 field48; // 48
    std::uint8_t pad54[0x0C]; // 54
    RefObject* ownerCell60; // 60
    std::uint8_t pad68[0x450 - 0x68]; // 68
    std::uint32_t field450; // 450
};
static_assert(offsetof(PlayerCharacter, field48) == 0x48, "field48 offset");
static_assert(offsetof(PlayerCharacter, ownerCell60) == 0x60, "ownerCell60 offset");
static_assert(offsetof(PlayerCharacter, field450) == 0x450, "field450 offset");

extern Camera* g_camera31A5478;


extern FpCameraHolder* g_holder3230740;
extern void* g_pathing31DF208;
extern void* g_pathingDefault31DF268;
extern void* g_dataHandler219DED8;
extern std::uint32_t kNullHandle219E55C;

extern float g_331c458;
extern float g_331c45c;
extern float g_331c460;
extern float g_17fde5c;
extern float g_192a648;
extern float g_183dd50;
extern float g_183dd54;
extern float g_183dd58;
extern float g_183dd5c;
extern float g_17f423c;

void Function3df5c0(void* a_slot); // callee at 0x3df5c0
void* Function690be0(void* a_actor, void* a_out); // callee at 0x690be0
std::uint32_t* Function687400(void* a_obj, std::uint32_t* a_out); // callee at 0x687400
void Function8f89b0(Camera* a_camera, Float3* a_out); // callee at 0x8f89b0
void Function8f8c10(Camera* a_camera, Float3* a_out); // callee at 0x8f8c10
void Function8f9030(Camera* a_camera, float* a_offset, int a_count); // callee at 0x8f9030
void* Function2beb40(void* a_cell, Float3* a_pos); // callee at 0x2beb40
RefObject* Function2eece0(void* a_ref); // callee at 0x2eece0
bool Function2f3da0(void* a_ref); // callee at 0x2f3da0
void* Function2f3e00(void* a_ref); // callee at 0x2f3e00
void* Function30e8d0(void* a_world, Float3* a_pos); // callee at 0x30e8d0
bool Function4daf00(void* a_pathing, void* a_cell, PathingQuery* a_query); // callee at 0x4daf00
bool Function4d79f0(void* a_pathing, PathingQuery* a_query, Float3* a_pos, void* a_filter, Float3* a_out); // callee at 0x4d79f0
void* Function154440(std::uint32_t a_id); // callee at 0x154440
void* Function1bc1c0(void* a_handler, void* a_a2, void* a_a3, Float3* a_pos, void* a_a5, void* a_cell,
                     void* a_world, void* a_a8, void* a_a9, void* a_a10, bool a_a11, bool a_a12); // callee at 0x1bc1c0
void* Function75adf0(void* a_actor); // callee at 0x75adf0
void Function6f45c0(void* a_process, void* a_actor, std::int32_t a_3, std::int32_t a_4, void* a_player,
                    void* a_6, bool a_7, bool a_8, bool a_9, bool a_10); // callee at 0x6f45c0
