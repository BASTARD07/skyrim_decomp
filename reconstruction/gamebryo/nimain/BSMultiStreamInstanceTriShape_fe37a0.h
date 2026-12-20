// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiStreamInstanceTriShape, BSMultiStreamInstanceTriShape::RemoveGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// InstanceGroup, instanceGroups, _data, _size, activeGroupCount, NiRefObject, BSMultiBoundAABB, BSMultiBoundShape, NiObject: CRASHLOGGER_PDB(59818@2026.10.24)
// g_refObjectCount331c620, g_groupLock332e210, g_geometryRenderer331d7c0, GeometryRenderer331d7c0, ReleaseVertexBuffer, GroupLockGuard, held, RendererSlot00, RendererSlot1E, vertexBuffer, unk0C, unk10, unk18, unk48, unk178, unk00, unk0C, unk14, refCount: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

// Live reference-counted object counter shared across threads.
extern volatile long g_refObjectCount331c620;

// Guards the instance groups of every multi-stream shape.
extern long g_groupLock332e210;

class VertexBuffer;

// The render-side object that owns vertex buffers; only slot 0x1F is used here.
class GeometryRenderer331d7c0
{
public:
    virtual void RendererSlot00();
    virtual void RendererSlot01();
    virtual void RendererSlot02();
    virtual void RendererSlot03();
    virtual void RendererSlot04();
    virtual void RendererSlot05();
    virtual void RendererSlot06();
    virtual void RendererSlot07();
    virtual void RendererSlot08();
    virtual void RendererSlot09();
    virtual void RendererSlot0A();
    virtual void RendererSlot0B();
    virtual void RendererSlot0C();
    virtual void RendererSlot0D();
    virtual void RendererSlot0E();
    virtual void RendererSlot0F();
    virtual void RendererSlot10();
    virtual void RendererSlot11();
    virtual void RendererSlot12();
    virtual void RendererSlot13();
    virtual void RendererSlot14();
    virtual void RendererSlot15();
    virtual void RendererSlot16();
    virtual void RendererSlot17();
    virtual void RendererSlot18();
    virtual void RendererSlot19();
    virtual void RendererSlot1A();
    virtual void RendererSlot1B();
    virtual void RendererSlot1C();
    virtual void RendererSlot1D();
    virtual void RendererSlot1E();
    virtual void ReleaseVertexBuffer(VertexBuffer* buffer);
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

class NiRefObject
{
public:
    NiRefObject();
    virtual ~NiRefObject()
    {
        // the live-object count is shared across threads
        _InterlockedDecrement(&g_refObjectCount331c620);
    }

    // 08
    std::uint32_t refCount;
    std::uint32_t unk0C;
};

class NiObject : public NiRefObject
{
public:
    NiObject();
};

class BSMultiBoundShape : public NiObject
{
public:
    BSMultiBoundShape();

    std::uint8_t unk10[0x8];
};

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    BSMultiBoundAABB();

    std::uint8_t unk18[0x28];
};
static_assert(0x40 == sizeof(BSMultiBoundAABB), "bound box size");

// Holds the group lock for its lifetime; waiters yield their time slice.
class GroupLockGuard
{
public:
    explicit GroupLockGuard(long& lock) : held(lock)
    {
        // atomic test and set of the lock word
        while (_InterlockedCompareExchange(&held, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // order taking the lock before touching the groups
    }

    ~GroupLockGuard()
    {
        held = 0;
        _mm_mfence();  // publish the release after clearing the lock word
    }

    GroupLockGuard(const GroupLockGuard&) = delete;
    GroupLockGuard& operator=(const GroupLockGuard&) = delete;

private:
    long& held;
};

class BSMultiStreamInstanceTriShape
{
public:
    // One batch of instances with its own vertex buffer.
    struct InstanceGroup
    {
        ~InstanceGroup()
        {
            g_geometryRenderer331d7c0->ReleaseVertexBuffer(vertexBuffer);
        }

        BSMultiBoundAABB bound;
        // 40
        VertexBuffer* vertexBuffer;
        std::uint8_t unk48[0x10];
    };
    static_assert(0x58 == sizeof(InstanceGroup), "instance group size");

    virtual ~BSMultiStreamInstanceTriShape();
    virtual void RemoveGroup(std::uint32_t groupIndex);

    // An array of group pointers: data, capacity, then the element count.
    struct GroupArray
    {
        InstanceGroup*& operator[](std::uint32_t slot) { return _data[slot]; }

        InstanceGroup** _data;
        std::uint32_t _capacity;
        std::uint32_t unk0C;
        // 10
        std::uint32_t _size;
        std::uint32_t unk14;
    };

    std::uint8_t unk00[0x158];
    // 160
    GroupArray instanceGroups;
    std::uint8_t unk178[0x20];
    // 198
    std::uint32_t activeGroupCount;
};
static_assert(0x160 == offsetof(BSMultiStreamInstanceTriShape, instanceGroups), "group array offset");
static_assert(0x198 == offsetof(BSMultiStreamInstanceTriShape, activeGroupCount), "active group count offset");
static_assert(0x1A0 == sizeof(BSMultiStreamInstanceTriShape), "BSMultiStreamInstanceTriShape size");
