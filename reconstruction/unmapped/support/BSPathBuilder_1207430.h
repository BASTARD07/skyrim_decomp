// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPathBuilder, BSPathBuilder::InitializeVirtualNodeRange: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathBuilderPoint, ~BSPathBuilderPoint, BSPathBuilderVector, BSPathBuilderSource, BSPathBuilderEnd, BSPathBuilderInput, BSPathBuilderNode, BSPathBuilderArray, BSPathBuilderAllocator, ~BSPathBuilderAllocator, BSPathBuilderAdapter, ~BSPathBuilderAdapter, BSPathBuilderPath, BSPathBuilderOrigin, BSPathBuilderSize, size, Construct, Last, x, y, z, position, flags, end, GetSource, SetPosition, HasEnd, SetEnd, Allocate, Reserve, Append, entries, capacity, count, array, path, storage, local, external, At, unknown00, unknown2C, unknown0C, unknown80: GUESS(low)
#pragma once

#include <new>

struct BSPathBuilderVector
{
    float x, y, z;

    BSPathBuilderVector(const BSPathBuilderVector& other) : x(other.x), y(other.y), z(other.z) {}
};

extern BSPathBuilderVector BSPathBuilderOrigin;

struct BSPathBuilderSource
{
    unsigned unknown00;
    BSPathBuilderVector position;
};

struct BSPathBuilderPoint
{
    BSPathBuilderPoint(const BSPathBuilderPoint&);
    ~BSPathBuilderPoint();
    BSPathBuilderSource* GetSource();
    void SetPosition(const BSPathBuilderVector&);

    unsigned char unknown00[0x2B];
    unsigned char flags;
    unsigned unknown2C;
};

struct BSPathBuilderEnd;
struct BSPathBuilderInput
{
    BSPathBuilderPoint position;
    BSPathBuilderEnd* end;
    bool HasEnd();
};

struct BSPathBuilderNode
{
    unsigned char unknown00[0x48];
    BSPathBuilderNode(const BSPathBuilderPoint&, const BSPathBuilderVector&);
    void SetEnd(BSPathBuilderEnd**);
};

struct BSPathBuilderAllocator
{
    virtual ~BSPathBuilderAllocator();
    virtual void Allocate(unsigned) = 0;
};

inline BSPathBuilderAllocator::~BSPathBuilderAllocator() = default;

struct BSPathBuilderArray;
struct BSPathBuilderAdapter : BSPathBuilderAllocator
{
    BSPathBuilderArray* array;
    explicit BSPathBuilderAdapter(BSPathBuilderArray* owner) : array(owner) {}
    void Allocate(unsigned) override;
};

struct BSPathBuilderSize
{
    unsigned count;
    unsigned Reserve(const BSPathBuilderAllocator&, unsigned, unsigned);
};

struct BSPathBuilderArray
{
    BSPathBuilderNode* entries;
    unsigned capacity;
    unsigned unknown0C;
    BSPathBuilderSize size;

    void Append(BSPathBuilderPoint point, BSPathBuilderVector position);

// Return the most recently appended node, if any.
    BSPathBuilderNode* Last()
    {
        if (!size.count)
            return nullptr;
        return &entries[size.count - 1];
    }

    void Construct(unsigned index, BSPathBuilderPoint point, BSPathBuilderVector position);
};

struct BSPathBuilderPath
{
    unsigned char unknown00[8];
    int capacity;
    unsigned unknown0C;
    union
    {
        BSPathBuilderInput local[2];
        BSPathBuilderInput* external;
    } storage;
    unsigned char unknown80[0x10];
    BSPathBuilderArray array;

// A negative capacity selects the embedded inputs.
    BSPathBuilderInput& At(unsigned index)
    {
        return (capacity < 0 ? storage.local : storage.external)[index];
    }
};

class BSPathBuilder
{
public:
    unsigned char unknown00[0x10];
    BSPathBuilderPath* path;

    bool InitializeVirtualNodeRange(unsigned first, unsigned last);
};

// Construct the node in its reserved slot.
inline void BSPathBuilderArray::Construct(unsigned index, BSPathBuilderPoint point, BSPathBuilderVector position)
{
    auto* nodes = entries;
    new (nodes + index) BSPathBuilderNode(point, position);
}

// Skip the insertion if the array cannot reserve space.
inline void BSPathBuilderArray::Append(BSPathBuilderPoint point, BSPathBuilderVector position)
{
    unsigned index = size.Reserve(BSPathBuilderAdapter(this), capacity, sizeof(BSPathBuilderNode));
    if (index != ~0u)
        Construct(index, point, position);
}
