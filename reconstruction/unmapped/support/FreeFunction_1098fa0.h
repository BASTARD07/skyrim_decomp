// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_1098fa0, TargetVtbl_1098fa0, Target_1098fa0, Holder_1098fa0, Self_1098fa0, Map_1098fa0, Out_1098fa0, VisitorBase_1098fa0, Visitor_1098fa0, val08, Prepare58, vtbl00, entries1A0, count1A8, target10, holder590, items08, u10, map18, out08, Find_1098fa0, Function1098fa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1098fa0
{
    std::uint8_t unk00[0x08];
    void* val08;
};

static_assert(offsetof(Entry_1098fa0, val08) == 0x08, "layout");
static_assert(sizeof(Entry_1098fa0) == 0x10, "layout");

struct Target_1098fa0;

struct TargetVtbl_1098fa0
{
    std::uint8_t unk00[0x58];
    void (*Prepare58)(Target_1098fa0* a_target);
};

static_assert(offsetof(TargetVtbl_1098fa0, Prepare58) == 0x58, "layout");

struct Target_1098fa0
{
    TargetVtbl_1098fa0* vtbl00;
    std::uint8_t unk08[0x198];
    Entry_1098fa0* entries1A0;
    std::int32_t count1A8;
};

static_assert(offsetof(Target_1098fa0, entries1A0) == 0x1A0, "layout");
static_assert(offsetof(Target_1098fa0, count1A8) == 0x1A8, "layout");

struct Holder_1098fa0
{
    std::uint8_t unk00[0x10];
    Target_1098fa0* target10;
};

static_assert(offsetof(Holder_1098fa0, target10) == 0x10, "layout");

struct Self_1098fa0
{
    std::uint8_t unk00[0x590];
    Holder_1098fa0* holder590;
};

static_assert(offsetof(Self_1098fa0, holder590) == 0x590, "layout");

struct Map_1098fa0
{
    std::uint8_t unk00[0x08];
};

struct Out_1098fa0
{
    std::uint8_t unk00[0x08];
    void** items08;
    std::uint32_t u10;
    std::uint8_t unk14[0x04];
    Map_1098fa0 map18;
};

static_assert(offsetof(Out_1098fa0, items08) == 0x08, "layout");
static_assert(offsetof(Out_1098fa0, u10) == 0x10, "layout");
static_assert(offsetof(Out_1098fa0, map18) == 0x18, "layout");

struct VisitorBase_1098fa0
{
    // Destroys the base visitor.
    virtual ~VisitorBase_1098fa0() {}
};

struct Visitor_1098fa0 : VisitorBase_1098fa0
{
    Out_1098fa0* out08;

    // Initializes the visitor with the destination output object.
    explicit Visitor_1098fa0(Out_1098fa0* a_out) : out08(a_out) {}

    // Destroys the derived visitor.
    ~Visitor_1098fa0() override {}
};

static_assert(offsetof(Visitor_1098fa0, out08) == 0x08, "layout");

std::int32_t Find_1098fa0(Map_1098fa0* a_map, VisitorBase_1098fa0* a_visitor, std::uint32_t a_arg3, std::uint32_t a_arg4);

bool Function1098fa0(Self_1098fa0* a_self, Out_1098fa0* a_out);
