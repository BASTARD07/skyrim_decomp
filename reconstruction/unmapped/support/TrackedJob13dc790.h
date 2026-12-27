// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and type names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TrackedJob13dc790, JobSink13dc790, OperationTracker13dc790, JobRequest13dc790, Slot00, Finish140c0e0, kTrackerText1b0c790, owner, request, tracker, isTracked, unk160, unk178, unk000, locked, a_operation, a_text: GUESS(low) STANDIN; the original classes are unknown, and that the member at 0x1A0 follows the operation is a guess
// BufferedComposite130a390, Node130a390, Slot133e4b0, Function133e4b0, bnet::UniquePtr: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_133e4b0.h"
#include "Object130a390.h"
#include "UniquePtr.h"

extern const char kTrackerText1b0c790[];  // tells the tracker why it ends

// The base at offset 0x148.
class JobSink13dc790
{
public:
    ~JobSink13dc790() {}

    virtual void Slot00() = 0;  // 00
};

// Its contents are not known.
class OperationTracker13dc790
{
public:
    ~OperationTracker13dc790();  // callee at 0x140bd70

    void Finish140c0e0(std::uint64_t a_operation, const char* a_text);  // callee at 0x140c0e0

    std::uint8_t unk000[0x60];  // 000
};

// Only owned here.
struct JobRequest13dc790;

// A job that sends a request. Tables: 0x1b0c6d8, 0x1b0c750, 0x1b0c760 and 0x1b0c788. The merged RequestJob in
// RequestJob_137af60.h is a view of the same class that ends before the tracker and declares no destructor.
class TrackedJob13dc790 : public BufferedComposite130a390, public Node130a390, public JobSink13dc790
{
public:
    ~TrackedJob13dc790() override;  // compared: 0x13dc790

    std::weak_ptr<Slot133e4b0>          owner;         // 150
    std::uint64_t                       unk160;        // 160
    bnet::UniquePtr<JobRequest13dc790> request;       // 168
    std::uint8_t                        unk178[0x28];  // 178
    OperationTracker13dc790             tracker;       // 1A0
    bool                                isTracked;     // 200
};
static_assert(offsetof(TrackedJob13dc790, owner) == 0x150, "TrackedJob13dc790::owner offset");
static_assert(offsetof(TrackedJob13dc790, request) == 0x168, "TrackedJob13dc790::request offset");
static_assert(offsetof(TrackedJob13dc790, tracker) == 0x1A0, "TrackedJob13dc790::tracker offset");
static_assert(offsetof(TrackedJob13dc790, isTracked) == 0x200, "TrackedJob13dc790::isTracked offset");
