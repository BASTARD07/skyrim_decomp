// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pathing, Pathing::sub_140475600: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingContext_tls_0x768, PathingScope, ~PathingScope, previous, PathingPoint, x, y, z, PathingArray, entries, capacity, size, PathingArrayView, ~PathingArrayView, PathingArrayOps, ops, array, PathingResult, first, second, start, end, clear, PathingSearch, ~PathingSearch, storage, run, PathingReserve, PathingPrepare: GUESS(low)
#pragma once

extern thread_local unsigned PathingContext_tls_0x768;

struct PathingScope
{
    unsigned previous;

// Select the search context for this thread.
    inline PathingScope() : previous(PathingContext_tls_0x768)
    {
        PathingContext_tls_0x768 = 78;
    }

// Restore the previous context even if the search throws.
    inline ~PathingScope()
    {
        PathingContext_tls_0x768 = previous;
    }
};

struct PathingPoint
{
    float x, y, z;
};

struct PathingArray
{
    void* entries;
    unsigned capacity;
    unsigned long long size;
};

extern const unsigned char PathingArrayOps[];

struct PathingArrayView
{
    const void* ops;
    PathingArray* array;

// Restore the view's dispatch table after lending it to the array operation.
    inline ~PathingArrayView()
    {
        ops = PathingArrayOps;
    }
};

void PathingReserve(unsigned long long* size, PathingArrayView* view,
                    unsigned capacity, unsigned count, unsigned stride);

struct PathingResult
{
    PathingArray first;
    PathingArray second;
    PathingPoint start;
    PathingPoint end;
    void clear();
};

struct PathingSearch
{
    unsigned char storage[0x1E0];
    PathingSearch();
    ~PathingSearch();
    bool run(const PathingPoint* start, const PathingPoint* end, PathingResult* result,
             unsigned flags, float radius, void* filter, unsigned limit);
};

class Pathing
{
public:
    bool sub_140475600(const PathingPoint* start, const PathingPoint* end, PathingResult* result,
                       unsigned flags, float radius, void* filter, unsigned limit);
};
