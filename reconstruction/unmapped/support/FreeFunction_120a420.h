// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// CanTraverse: GUESS(low); inferred from the operations on the arguments and storage.
#pragma once

// RouteTriangle, RouteMesh, RouteLocation, RouteFilter, RouteContext: GUESS(low) STANDIN; partial views for the indexed flag test.
struct RouteTriangle
{
    unsigned char unk00[12];
    unsigned flags;
};

struct RouteMesh
{
    unsigned char unk00[0x28];
    RouteTriangle* triangles;
};

struct RouteLocation
{
    RouteMesh* mesh;
    unsigned short index;

    const RouteTriangle* Get() const { return mesh->triangles + index; }
};

struct RouteFilter
{
    unsigned char unk00[0x50];
    unsigned required;
    unsigned excluded;
};

struct RouteContext
{
    unsigned char unk00[8];
    RouteFilter* filter;
};

bool CanTraverse(const RouteContext& route, const RouteLocation& start, const RouteLocation& end);  // compared: 0x120a420
