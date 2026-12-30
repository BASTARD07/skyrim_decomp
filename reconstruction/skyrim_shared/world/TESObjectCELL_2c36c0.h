// Source exposure: mixed (pinned local image and the declarations included via TESObjectCELL_2c22e0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// TESObjectCELL_2c36c0, Placed2c36c0, Land2c36c0, World2c36c0, Visitor2c36c0: STANDIN GUESS(low)
// Point2c36c0: STANDIN GUESS(low); position or rotation components.
// AdjustGroundPoint, GetLand, Query, Water, WaterLevel, Has, bit, result, x, y, z, point, rotation, other, flags, height, world, level, land: GUESS(low)
// first, second, third, skip, fourth, fifth, cell, visitor, references, lock, position: GUESS(low)
// BSSpinLock, ReferenceTable, BSContainer::ForEachResult, NiPointer, TESObjectREFR are from TESObjectCELL_2c22e0.h.
#pragma once
#include "TESObjectCELL_2c22e0.h"

struct Point2c36c0
{
    float x, y, z;
    // Copy each component of a point.
    Point2c36c0& operator=(const Point2c36c0& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
struct Placed2c36c0 : TESObjectREFR
{
    unsigned char unk30[0x18];
    Point2c36c0 rotation;  // 48
    Point2c36c0 position;  // 54
};
struct Land2c36c0 { void Query(Point2c36c0&, float&); };
struct World2c36c0 { float Water(); };
struct TESObjectCELL_2c36c0;
struct Visitor2c36c0
{
    Placed2c36c0*& first;
    TESObjectCELL_2c36c0* cell;
    Placed2c36c0*& third;
    Placed2c36c0*& second;
    bool& skip;
    Point2c36c0& point;
    Placed2c36c0*& fourth;
    Placed2c36c0*& fifth;
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR>) const;
};
struct TESObjectCELL_2c36c0
{
    unsigned char unk00[0x40];
    unsigned short flags;
    unsigned char unk42[0x36];
    float height;  // 78
    unsigned char unk7C[0x14];
    ReferenceTable references;  // 90
    unsigned char unkB8[0x68];
    BSSpinLock lock;  // 120
    World2c36c0* world;  // 128
    Land2c36c0* GetLand();
    void AdjustGroundPoint(Point2c36c0& point, Point2c36c0& rotation);
    // Test a cell property.
    bool Has(unsigned bit) const { return (flags >> bit) & 1; }
    // Fall back to the world water level if no local height is specified.
    float WaterLevel()
    {
        float result = -FLT_MAX;
        if (Has(1) && !Has(0)) {
            if (height < 2147483648.0f) {
                result = height;
            } else if (world) {
                result = world->Water();
            }
        }
        return result;
    }
};
