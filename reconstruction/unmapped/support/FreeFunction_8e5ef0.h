// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function8e5ef0, BGSSaveGameBuffer_8e5ef0, NavMesh_8e5ef0, PathPoint_8e5ef0, PathSegment_8e5ef0, PathLink_8e5ef0, Array_8e5ef0, PathRequest_8e5ef0, PathPtr_8e5ef0, PathingStreamWrite_8e5ef0, PathingStreamSaveGame_8e5ef0, Obj_8e5ef0, SaveBase_854f80, SaveCount_639cd0, WriteRequest_8e5ef0, WritePoint_8e5ef0, WriteLink_8e5ef0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BGSSaveGameBuffer_8e5ef0
{
    void SaveDataEndian_639f00(
        const void*   a_data,
        std::uint32_t a_size,
        std::uint32_t a_elemSize,
        std::uint32_t a_flags);  // callee at 0x639f00
};

struct NavMesh_8e5ef0
{
    std::uint32_t id00;  // 00
};

struct PathPoint_8e5ef0
{
    NavMesh_8e5ef0* navMesh00;    // 00
    std::uint16_t   tri08;        // 08
    std::uint8_t    unk0A[0x06];  // 0A
    float           x10;          // 10
    float           y14;          // 14
    float           z18;          // 18
};
static_assert(sizeof(PathPoint_8e5ef0) == 0x20, "PathPoint_8e5ef0 size");

struct PathSegment_8e5ef0
{
    PathPoint_8e5ef0 start00;  // 00
    PathPoint_8e5ef0 end20;    // 20
};
static_assert(sizeof(PathSegment_8e5ef0) == 0x40, "PathSegment_8e5ef0 size");

struct PathLink_8e5ef0
{
    NavMesh_8e5ef0* navMesh00;    // 00
    std::uint16_t   tri08;        // 08
    std::uint8_t    unk0A[0x06];  // 0A
    std::uint32_t   value10;      // 10
};
static_assert(sizeof(PathLink_8e5ef0) == 0x18, "PathLink_8e5ef0 size");

template <class T>
struct Array_8e5ef0
{
    T*            data00;      // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t unk0C;       // 0C
    std::uint32_t size10;      // 10
};
static_assert(sizeof(Array_8e5ef0<PathPoint_8e5ef0>) == 0x18, "Array_8e5ef0 size");

struct PathRequest_8e5ef0
{
    virtual ~PathRequest_8e5ef0();  // 00

    // volatile: interlocked reference count modified atomically
    volatile long refCount08;  // 08
};
static_assert(offsetof(PathRequest_8e5ef0, refCount08) == 0x08, "PathRequest_8e5ef0::refCount08 offset");

struct PathPtr_8e5ef0
{
    explicit PathPtr_8e5ef0(PathRequest_8e5ef0* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // atomic: reference count is shared across threads
            _InterlockedIncrement(&ptr->refCount08);
        }
    }

    ~PathPtr_8e5ef0()  // unwind callee at 0x461720
    {
        PathRequest_8e5ef0* const held = ptr;
        if (held) {
            // atomic: reference count is shared across threads
            if (_InterlockedExchangeAdd(&held->refCount08, -1) == 1) {
                delete held;
            }
        }
    }

    PathRequest_8e5ef0* ptr;  // 00
};
static_assert(sizeof(PathPtr_8e5ef0) == 0x08, "PathPtr_8e5ef0 size");

class PathingStreamWrite_8e5ef0
{
public:
    virtual bool Slot00() = 0;                                        // 00
    virtual bool WriteFloat(float a_value) = 0;                       // 08
    virtual bool Slot02() = 0;                                        // 10
    virtual bool Slot03() = 0;                                        // 18
    virtual bool Slot04() = 0;                                        // 20
    virtual bool WriteUInt32(std::uint32_t a_value) = 0;              // 28
    virtual bool WriteUInt16(std::uint16_t a_value) = 0;              // 30
    virtual bool Slot07() = 0;                                        // 38
    virtual bool Slot08() = 0;                                        // 40
    virtual bool Slot09() = 0;                                        // 48
    virtual bool Slot0A() = 0;                                        // 50
    virtual bool WriteNavMeshID(std::uint32_t a_id) = 0;              // 58
    virtual bool WriteRequest(const PathPtr_8e5ef0& a_request) = 0;   // 60
};

class PathingStreamSaveGame_8e5ef0 : public PathingStreamWrite_8e5ef0
{
public:
    explicit PathingStreamSaveGame_8e5ef0(BGSSaveGameBuffer_8e5ef0* a_buffer);  // callee at 0x7ac290
    ~PathingStreamSaveGame_8e5ef0();                                            // callee at 0x7ac2b0

    bool Slot00() override;                                        // 00
    bool WriteFloat(float a_value) override;                       // 08
    bool Slot02() override;                                        // 10
    bool Slot03() override;                                        // 18
    bool Slot04() override;                                        // 20
    bool WriteUInt32(std::uint32_t a_value) override;              // 28
    bool WriteUInt16(std::uint16_t a_value) override;              // 30
    bool Slot07() override;                                        // 38
    bool Slot08() override;                                        // 40
    bool Slot09() override;                                        // 48
    bool Slot0A() override;                                        // 50
    bool WriteNavMeshID(std::uint32_t a_id) override;              // 58
    bool WriteRequest(const PathPtr_8e5ef0& a_request) override;   // 60

    BGSSaveGameBuffer_8e5ef0* buffer08;  // 08
};
static_assert(offsetof(PathingStreamSaveGame_8e5ef0, buffer08) == 0x08, "PathingStreamSaveGame_8e5ef0::buffer08 offset");

struct Obj_8e5ef0
{
    const Array_8e5ef0<PathSegment_8e5ef0>* GetSegments() const { return &segments10; }
    const Array_8e5ef0<PathPoint_8e5ef0>*   GetPoints() const { return &points28; }
    const Array_8e5ef0<PathLink_8e5ef0>*    GetLinks() const { return &links40; }

    std::uint8_t                     unk00[0x10];     // 00
    Array_8e5ef0<PathSegment_8e5ef0> segments10;      // 10
    Array_8e5ef0<PathPoint_8e5ef0>   points28;        // 28
    Array_8e5ef0<PathLink_8e5ef0>    links40;         // 40
    PathRequest_8e5ef0*              pathRequest58;   // 58
    std::uint32_t                    flags60;         // 60
};
static_assert(offsetof(Obj_8e5ef0, segments10) == 0x10, "Obj_8e5ef0::segments10 offset");
static_assert(offsetof(Obj_8e5ef0, points28) == 0x28, "Obj_8e5ef0::points28 offset");
static_assert(offsetof(Obj_8e5ef0, links40) == 0x40, "Obj_8e5ef0::links40 offset");
static_assert(offsetof(Obj_8e5ef0, pathRequest58) == 0x58, "Obj_8e5ef0::pathRequest58 offset");
static_assert(offsetof(Obj_8e5ef0, flags60) == 0x60, "Obj_8e5ef0::flags60 offset");

void SaveBase_854f80(Obj_8e5ef0* a_self, BGSSaveGameBuffer_8e5ef0* a_buffer);      // callee at 0x854f80
void SaveCount_639cd0(BGSSaveGameBuffer_8e5ef0* a_buffer, std::uint32_t a_count);  // callee at 0x639cd0

inline void WriteRequest_8e5ef0(PathingStreamWrite_8e5ef0& a_stream, const PathPtr_8e5ef0& a_request)
{
    a_stream.WriteRequest(a_request);
}

inline void WritePoint_8e5ef0(PathingStreamWrite_8e5ef0& a_stream, const PathPoint_8e5ef0& a_point)
{
    const NavMesh_8e5ef0* const navMesh = a_point.navMesh00;
    std::uint32_t navMeshID = 0u;
    if (navMesh) {
        navMeshID = navMesh->id00;
    }
    a_stream.WriteNavMeshID(navMeshID);
    a_stream.WriteUInt16(a_point.tri08);
    a_stream.WriteFloat(a_point.x10);
    a_stream.WriteFloat(a_point.y14);
    a_stream.WriteFloat(a_point.z18);
}

inline void WriteLink_8e5ef0(PathingStreamWrite_8e5ef0& a_stream, const PathLink_8e5ef0& a_link)
{
    const NavMesh_8e5ef0* const navMesh = a_link.navMesh00;
    std::uint32_t navMeshID = 0u;
    if (navMesh) {
        navMeshID = navMesh->id00;
    }
    a_stream.WriteNavMeshID(navMeshID);
    a_stream.WriteUInt16(a_link.tri08);
    a_stream.WriteUInt32(a_link.value10);
}

void Function8e5ef0(Obj_8e5ef0* a_self, BGSSaveGameBuffer_8e5ef0* a_buffer);  // compared: 0x8e5ef0
