// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original; pinned-image listing
// Adapted bodies: none
// BSPathingAvoidNode, BSPathingAvoidNode::Read: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingReadStream, Point3: GUESS(low) STANDIN
// ReadFloat, ReadUInt32, ReadPoint, point1, point2, radius, cost, nodeType, stream: GUESS(low)
#pragma once

#include <cstdint>

struct Point3
{
    float x;
    float y;
    float z;
};

struct PathingReadStream
{
    virtual void Slot0();
    virtual void ReadFloat(float* outValue);
    virtual void Slot2();
    virtual void Slot3();
    virtual void ReadUInt32(std::uint32_t* outValue);

    void ReadPoint(Point3* outPoint)
    {
        ReadFloat(&outPoint->x);
        ReadFloat(&outPoint->y);
        ReadFloat(&outPoint->z);
    }
};

class BSPathingAvoidNode
{
public:
    Point3 point1;
    Point3 point2;
    float radius;
    float cost;
    std::uint32_t nodeType;

    void Read(PathingReadStream* stream);
};
