// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the included log header took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction written from the pinned image listing; the container is the merged bnet::impl::FixedVector of unmapped/support/FixedVector_1404890.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// bnet::UniquePtr, bnet::impl::FixedVector: declared and labelled in the included headers
// Function12fc3a0: declared and labelled in Object1385f00_13877d0.h
// ChildFixedVector, ChildrenOf, ChildAt, a_index, SwapChildren, ResizeChildren, a_job, a_children, a_left, a_right, a_count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <new>
#include <utility>

#include "FixedVector_1404890.h"
#include "GrowthAllocator.h"
#include "Object130a390.h"
// For Function12fc3a0, the end of the list: its body has to be in view for the compiled code to match.
#include "Object1385f00_13877d0.h"

using ChildFixedVector = bnet::impl::FixedVector<bnet::UniquePtr<PrimaryBase130a390>, 10, 1, 1, GrowthAllocator<bnet::UniquePtr<PrimaryBase130a390>>>;

// The image has this as a function of its own. It is declared here so that it is called, and is not written in this unit.
template <>
void ChildFixedVector::moveToHeap(std::size_t);  // callee at 0x1382bc0

// The three members the composite keeps its children in, as the one container they make. The cast is needed because the
// merged composite declares them one by one.
inline ChildFixedVector& ChildrenOf(CompositeBase130a390* a_job)
{
    static_assert(sizeof(ChildFixedVector) == sizeof(CompositeBase130a390) - offsetof(CompositeBase130a390, children), "ChildFixedVector size");
    return reinterpret_cast<ChildFixedVector&>(a_job->children);
}

// Trades two children together with the functions that release them.
inline void SwapChildren(bnet::UniquePtr<PrimaryBase130a390>& a_left, bnet::UniquePtr<PrimaryBase130a390>& a_right)
{
    std::swap(a_left.release, a_right.release);
    std::swap(a_left.object, a_right.object);
}

// The child at a_index; an index past the last one gives the first place.
inline bnet::UniquePtr<PrimaryBase130a390>& ChildAt(ChildFixedVector& a_children, std::size_t a_index)
{
    if (a_index < a_children.count) {
        if (!a_children.heap.empty()) {
            return a_children.heap.data()[a_index];
        }
        return a_children.local()[a_index];
    }
    return *a_children.local();
}

// Gives the composite a_count children: the ones past that are destroyed, and missing ones start empty.
inline void ResizeChildren(CompositeBase130a390* a_job, std::size_t a_count)
{
    ChildFixedVector& list = ChildrenOf(a_job);
    if (a_job->children.begin() != a_job->children.end()) {
        a_job->children.resize(a_count);
        a_job->childCount = a_job->children.end() - a_job->children.begin();
    } else if (a_count > a_job->childCount) {
        if (a_count > 10) {
            ChildFixedVector::warnCapacityExceeded();
            list.moveToHeap(a_count);
            a_job->children.resize(a_count);
            a_job->childCount = a_job->children.end() - a_job->children.begin();
        } else {
            // The merged composite declares the room in place as bytes, so a new child is made at its index times its size.
            for (std::size_t i = a_job->childCount; i < a_count; ++i) {
                ::new (static_cast<void*>(&a_job->inlineChildren[i * sizeof(bnet::UniquePtr<PrimaryBase130a390>)])) bnet::UniquePtr<PrimaryBase130a390>();
            }
            a_job->childCount = a_count;
        }
    } else {
        for (std::size_t i = a_count; i < a_job->childCount; ++i) {
            list.local()[i].~UniquePtr();
        }
        a_job->childCount = a_count;
    }
}
