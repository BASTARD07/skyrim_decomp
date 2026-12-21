// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// CombatPathBuilder, CombatPathBuilder::sub_140834DD0: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatPathBuilderRequest, CombatPathBuilderInput, CombatPathBuilderNode, CombatPathBuilderPath, CombatPathBuilderRay, CombatPathBuilderTriangleRay, CombatPathBuilderSystem, g_combatPathBuilderSystem, g_combatPathBuilderDistance, ReadDistance, Smooth, unknown, flags, triangles, context, point, nodes, count, data, request, settings, HasFlag, NodeAt, CombatPathBuilderPoint, Context, Settings, Request, ~CombatPathBuilderRay, ~CombatPathBuilderTriangleRay: GUESS(low)
#pragma once

struct CombatPathBuilderRequest
{
    char unknown[0x104];
    unsigned flags;

    bool HasFlag(unsigned bit) const { return ((flags >> bit) & 1) != 0; }

    void ReadDistance(float& distance);
};

struct CombatPathBuilderInput
{
    char unknown[0x170];
    char triangles[0x68];
    void* context;

    void* Context() const { return context; }
};

struct CombatPathBuilderPoint
{
    float data[4];
};

struct CombatPathBuilderNode
{
    char unknown[0x10];
    CombatPathBuilderPoint point;
};

struct CombatPathBuilderPath
{
    void* unknown;
    CombatPathBuilderNode* nodes;
    unsigned long long data;
    unsigned count;

    const CombatPathBuilderNode& NodeAt(unsigned index) const { return nodes[index]; }
};

struct CombatPathBuilderRay
{
    char data[0x18];
    explicit CombatPathBuilderRay(const float& distance);
    ~CombatPathBuilderRay();
};

struct CombatPathBuilderTriangleRay : CombatPathBuilderRay
{
    char triangles[0x38];
    CombatPathBuilderTriangleRay(const void* triangles, const float& distance);
    ~CombatPathBuilderTriangleRay();
};

struct CombatPathBuilderSystem
{
    bool Smooth(CombatPathBuilderRequest* request, void* settings, CombatPathBuilderRay& ray,
                const CombatPathBuilderPoint& first, const CombatPathBuilderPoint& last,
                void* context, CombatPathBuilderPath* path, void* output);
};

extern CombatPathBuilderSystem* g_combatPathBuilderSystem;
extern const float g_combatPathBuilderDistance;

class CombatPathBuilder
{
public:
    bool sub_140834DD0(CombatPathBuilderInput* input, CombatPathBuilderPath* path, void* output);

    void* unknown;
    CombatPathBuilderRequest* request;
    void* settings;

    void* Settings() const { return settings; }
    CombatPathBuilderRequest* Request() const { return request; }
};
