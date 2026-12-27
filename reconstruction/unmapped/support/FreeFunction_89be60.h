// Source exposure: mixed (the pinned image listing; the image's run-time type information; unmapped/support/FreeFunction_8c1190.h).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged unit unmapped/support/FreeFunction_8c1190.h.
// SPDX-License-Identifier: CC0-1.0
// Function89be60, Span89be60, Goal89be60, Request89be60, Where89be60, Destination89be60, FlankDistantPath89be60: GUESS(low) STANDIN
// a_owner, a_span, a_goal, a_where, a_flag, a_size, target, span, goal, start, end, radius, unk00, unk04, unk08, unk10, unk18, where: GUESS(low)
// Path8c1190, Owner8c1190, TargetPtr8c1190, Point8c1190, GetAllocator8c1190: from unmapped/support/FreeFunction_8c1190.h, labelled there
// Adapted bodies: Function89be60 follows Function8c1190 in unmapped/support/FreeFunction_8c1190.cpp.
#pragma once

#include "FreeFunction_8c1190.h"

// Two points and a distance, copied value by value.
struct Span89be60
{
    // Copies the values one by one.
    Span89be60(const Span89be60& a_other) : start(a_other.start), end(a_other.end), radius(a_other.radius) {}

    Point8c1190 start;   // 00
    Point8c1190 end;     // 0C
    float       radius;  // 18
};
static_assert(sizeof(Span89be60) == 0x1C, "Span89be60 size");

// Sixteen bytes that are copied as one block; what they hold is not known.
struct Goal89be60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Goal89be60) == 0x10, "Goal89be60 size");

// What the path is asked to reach.
struct Request89be60
{
    // A request for the span and the goal, with no target yet.
    Request89be60(const Span89be60& a_span, const Goal89be60& a_goal) : target(), span(a_span), goal(a_goal) {}

    TargetPtr8c1190 target;  // 00
    Span89be60      span;    // 08
    Goal89be60      goal;    // 28
};
static_assert(sizeof(Request89be60) == 0x38, "Request89be60 size");

// A place, copied value by value.
struct Where89be60
{
    Where89be60(const Where89be60& a_other) :
        unk00(a_other.unk00), unk04(a_other.unk04), unk08(a_other.unk08), unk10(a_other.unk10), unk18(a_other.unk18)
    {}

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
static_assert(sizeof(Where89be60) == 0x20, "Where89be60 size");

// Where the path leads to.
struct Destination89be60
{
    // A destination at the given place.
    explicit Destination89be60(const Where89be60& a_where) : where(a_where) {}

    std::uint64_t unk00;  // 00
    Where89be60   where;  // 08
};
static_assert(sizeof(Destination89be60) == 0x28, "Destination89be60 size");

// The class with the virtual functions at 0x195c7a8: the run-time type information names it CombatPathT for a distant flanking
// request that leads to a location.
class FlankDistantPath89be60 : public Path8c1190, public Request89be60, public Destination89be60
{
public:
    FlankDistantPath89be60(Owner8c1190* a_owner, const Request89be60& a_request, const Where89be60& a_where) :
        Path8c1190(a_owner), Request89be60(a_request), Destination89be60(a_where)
    {}
    ~FlankDistantPath89be60() override;  // 00

    // The path comes from the game heap.
    static void* operator new(std::size_t a_size) { return GetAllocator8c1190().Allocate(a_size, 0, false); }
};
static_assert(sizeof(FlankDistantPath89be60) == 0x98, "FlankDistantPath89be60 size");

FlankDistantPath89be60* Function89be60(Owner8c1190* a_owner, const Span89be60* a_span, const Goal89be60* a_goal, const Where89be60* a_where, std::uint32_t a_flag);  // compared: 0x89be60
