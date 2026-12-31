// Source exposure: mixed (the pinned image listing and merged project headers with CommonLibSSE-NG declarations, CrashLogger names, RTTI, sibling names and symbol names).
// Code origin: original reconstruction from the pinned image listing using the project's track and allocator declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xaedb80 Functionaedb80
// Adapted bodies: none
// kMissing, sourceCount, targetCount, capacity, width, sourceMap, targetMap, packed, mapAllocator, dataAllocator, weightAllocator, sourceData, targetData, components, mapBytes, dataBytes, weightBytes, oldMap, oldData, oldWeights, index, slot, from, to, i: GUESS(low)
#include "FreeFunction_aedb80.h"

// Add a weighted track and accumulate its per-element weights. When the layouts differ,
// expand the target to one element per slot so both sets of occupied slots can be represented.
void Functionaedb80(const Track_aeb9c0& a_source, float a_weight, Track_aeb9c0& a_target, float* a_weights, bool a_replace)
{
    constexpr std::int8_t kMissing = -1;
    const std::int32_t sourceCount = a_source.header->count;
    if (sourceCount == 0 || a_weight == 0.0f) {
        return;
    }

    const std::int32_t targetCount = a_target.header->count;
    const std::int32_t capacity = a_source.header->capacity;
    const std::int32_t width = a_source.header->elementSize >> 2;
    const std::int8_t* sourceMap = TrackIndices(a_source);
    std::int8_t* targetMap = TrackIndices(a_target);

    const bool packed = targetCount == 0 ? true :
        sourceCount == targetCount ? CompareBytes(sourceMap, targetMap, capacity) == 0 : false;
    if (packed) {
        float* targetData = static_cast<float*>(a_target.data);
        const float* sourceData = static_cast<const float*>(a_source.data);
        const std::int32_t components = width * sourceCount;
        if (a_replace || targetCount == 0) {
            hkString::memCpy(targetMap, sourceMap, capacity);
            ClearFloats(targetData, components);
            ClearFloats(a_weights, sourceCount);
            a_target.header->count = static_cast<std::int16_t>(sourceCount);
        }
        for (std::int32_t i = 0; i < components; ++i) {
            targetData[i] += a_weight * sourceData[i];
        }
        for (std::int32_t i = 0; i < sourceCount; ++i) {
            a_weights[i] += a_weight;
        }
        return;
    }

    // Save the packed target before reordering it in place.
    const std::int32_t components = width * targetCount;
    hkLifoAllocator& mapAllocator = hkLifoAllocator::Get();
    const std::int32_t mapBytes = StackBytes(capacity);
    auto* oldMap = static_cast<std::int8_t*>(mapAllocator.Allocate(mapBytes));
    hkLifoAllocator& dataAllocator = hkLifoAllocator::Get();
    const std::int32_t dataBytes = StackBytes(components * 4);
    auto* oldData = static_cast<float*>(dataAllocator.Allocate(dataBytes));
    hkLifoAllocator& weightAllocator = hkLifoAllocator::Get();
    const std::int32_t weightBytes = StackBytes(targetCount * 4);
    auto* oldWeights = static_cast<float*>(weightAllocator.Allocate(weightBytes));

    hkString::memCpy(oldMap, targetMap, capacity);
    CopyFloats(oldData, static_cast<const float*>(a_target.data), components);
    CopyFloats(oldWeights, a_weights, targetCount);

    float* to = static_cast<float*>(a_target.data);
    for (std::int32_t slot = 0; slot < capacity; ++slot) {
        const std::int32_t index = oldMap[slot];
        if (index == kMissing) {
            ClearFloats(to, width);
            a_weights[slot] = 0.0f;
            targetMap[slot] = kMissing;
        } else {
            const float* from = oldData + index * width;
            CopyFloats(to, from, width);
            a_weights[slot] = oldWeights[index];
            targetMap[slot] = static_cast<std::int8_t>(slot);
        }
        to += width;
    }

    // Replacing a track clears only the slots for which the source has data.
    to = static_cast<float*>(a_target.data);
    for (std::int32_t slot = 0; slot < capacity; ++slot) {
        const std::int32_t index = sourceMap[slot];
        if (index == kMissing) {
            to += width;
            continue;
        }
        const float* from = static_cast<const float*>(a_source.data) + index * width;
        if (a_replace && targetMap[slot] != kMissing) {
            ClearFloats(to, width);
            a_weights[slot] = 0.0f;
        }
        for (std::int32_t i = 0; i < width; ++i) {
            *to += a_weight * *from;
            ++to;
            ++from;
        }
        a_weights[slot] += a_weight;
        targetMap[slot] = static_cast<std::int8_t>(slot);
    }
    a_target.header->count = static_cast<std::int16_t>(capacity);

    hkLifoAllocator::Get().Free(oldWeights, weightBytes);
    hkLifoAllocator::Get().Free(oldData, dataBytes);
    hkLifoAllocator::Get().Free(oldMap, mapBytes);
}
