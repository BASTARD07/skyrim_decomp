// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original
// TESObjectREFR, TESObjectREFR::Function73a7f0, TESObjectREFR::GetInventory: GUESS(low)
// InventoryData, InventoryData::VisitWorn, WornItemVisitor, WornItemVisitor::Visit: GUESS(low)
// WornItemVisitor::totalBits, WornItemVisitor::total, WornItemVisitor::paramA, WornItemVisitor::paramB: GUESS(low)
// g_wornParamA, g_wornParamB, g_wornMaxCap, a, b, item, inventory, visitor, value: GUESS(low)
#pragma once

#include <cstdint>

extern float g_wornParamA;
extern float g_wornParamB;
extern float g_wornMaxCap;

class WornItemVisitor
{
public:
    WornItemVisitor(float a, float b) : totalBits(0), paramA(a), paramB(b) {}
    virtual ~WornItemVisitor() {}
    virtual int Visit(void* item);

    union
    {
        std::uint32_t totalBits;
        float total;
    };
    float paramA;
    float paramB;
};

class InventoryData
{
public:
    void VisitWorn(WornItemVisitor& visitor);
};

class TESObjectREFR
{
public:
    InventoryData* GetInventory();
    float Function73a7f0();
};
