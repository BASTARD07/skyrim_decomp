// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1319010, Operation1319010, Owner1319010, Request1319010, Range1319010, DeleteOperation_1319370, unk00, unk08, a_owner, a_range, a_number, a_request, a_operation: GUESS(low) STANDIN; the merged ConditionalVirtualCall.h declares the release function for an unnamed stand-in class
// bnet::UniquePtr, Allocator3356368: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Allocator3356368.h"
#include "UniquePtr.h"

class Owner1319010;
class Request1319010;

// Two numbers that are passed on together.
struct Range1319010
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// guess: an operation that carries out a request.
class Operation1319010
{
public:
    Operation1319010(std::shared_ptr<Owner1319010> a_owner, Range1319010 a_range, const std::uint64_t& a_number, bnet::UniquePtr<Request1319010>& a_request);  // callee at 0x13a8170
    virtual ~Operation1319010();  // 00

    std::uint8_t unk08[0x1C8];  // 008
};
static_assert(sizeof(Operation1319010) == 0x1D0, "Operation1319010 size");

// Deletes the operation.
void DeleteOperation_1319370(Operation1319010* a_operation);  // callee at 0x1319370

bnet::UniquePtr<Operation1319010> Function1319010(const std::shared_ptr<Owner1319010>& a_owner, const Range1319010& a_range, const std::uint64_t& a_number, bnet::UniquePtr<Request1319010>& a_request);  // compared: 0x1319010
