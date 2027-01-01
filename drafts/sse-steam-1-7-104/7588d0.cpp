// Near miss: 26.72% | other
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7588d0 PlayerCharacter::Function7588d0
// Adapted bodies: none
#include "include/7588d0/PlayerCharacter_7588d0.h"
#include <intrin.h>

std::uint32_t* PlayerCharacter::Function7588d0(std::uint32_t* a_result)
{
    Function3df5c0(&this->field450);

    std::uint8_t collisionOut[8];
    void* const collisionInfo = Function690be0(PlayerCharacter::singleton, collisionOut);
    const std::uint32_t collisionFilter =
        (static_cast<std::uint32_t>(*reinterpret_cast<const std::uint16_t*>(
            static_cast<const std::uint8_t*>(collisionInfo) + 2)) << 16) | 0x29u;

    PickData pick;
    pick.filterInfo84 = collisionFilter;

    Float3 cameraPos;
    cameraPos.x = g_331c458;
    cameraPos.y = g_331c45c;
    cameraPos.z = g_331c460;

    const FpCameraData* const fpData = g_holder3230740->data;
    const float fpX = fpData->field7C;
    const float fpY = fpData->field88;
    const float fpZ = fpData->field94;

    Camera* const camera = g_camera31A5478;
    std::uint32_t handleScratch;
    const std::uint32_t* const currentHandle = Function687400(this, &handleScratch);
    if (*currentHandle == camera->field3C && camera->field28 == camera->fieldB8) {
        Function8f89b0(camera, &cameraPos);
    } else {
        Function8f8c10(camera, &cameraPos);
        bool useOffset = false;
        if (camera->field28) {
            useOffset = *reinterpret_cast<const std::uint32_t*>(
                static_cast<const std::uint8_t*>(camera->field28) + 0x18) > 8u;
        }
        if (useOffset) {
            float offset[3] = {0.0f, 0.0f, 0.0f};
            Function8f9030(camera, offset, 1);
            cameraPos.x += offset[0];
            cameraPos.y += offset[1];
            cameraPos.z += offset[2];
        }
    }

    Float3 scaledPos;
    scaledPos.x = cameraPos.x * g_17fde5c;
    scaledPos.y = cameraPos.y * g_17fde5c;
    scaledPos.z = cameraPos.z * g_17fde5c;

    Float3 scaledFp;
    scaledFp.x = fpX * g_192a648;
    scaledFp.y = fpY * g_192a648;
    scaledFp.z = fpZ * g_192a648;

    Float4 location[2];
    location[0].x = scaledPos.x;
    location[0].y = scaledPos.y;
    location[0].z = scaledPos.z;
    location[0].w = 0.0f;
    location[1].x = scaledFp.x;
    location[1].y = scaledFp.y;
    location[1].z = scaledFp.z;
    location[1].w = 0.0f;

    RefObject* ref = static_cast<RefObject*>(Function2beb40(PlayerCharacter::singleton->ownerCell60, reinterpret_cast<Float3*>(&location[0])));
    if (!ref) {
        *a_result = this->field450;
        return a_result;
    }

    RefObject* const hit = Function2eece0(ref);
    if (hit) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&hit->refCount));
    }

    const float fraction = 1.0f;
    Float4 blended;
    blended.x = location[0].x * (g_183dd50 - fraction) + location[1].x * fraction;
    blended.y = location[0].y * (g_183dd54 - fraction) + location[1].y * fraction;
    blended.z = location[0].z * (g_183dd58 - fraction) + location[1].z * fraction;
    blended.w = location[0].w * (g_183dd5c - fraction) + location[1].w * fraction;

    Float3 queryPoint;
    queryPoint.x = blended.x * g_17f423c;
    queryPoint.y = blended.y * g_17f423c;
    queryPoint.z = blended.z * g_17f423c;

    Float3 hitPoint;
    hitPoint.x = blended.x;
    hitPoint.y = blended.y;
    hitPoint.z = blended.z;

    void* cell = nullptr;
    void* world = nullptr;
    if (hit) {
        cell = hit->ownerCell60;
        world = Function2f3e00(hit);
    } else if (!Function2f3da0(this)) {
        world = Function2f3e00(this);
        if (world) {
            cell = Function30e8d0(world, &queryPoint);
        } else {
            cell = this->ownerCell60;
        }
    } else {
        cell = this->ownerCell60;
    }

    PathingQuery query;
    query.object = nullptr;
    FilterCheckDeltaZ filter;
    filter.vfptr = &g_filterCheckVtable1868420;
    filter.maxAbove = FLT_MAX;
    filter.maxBelow = FLT_MAX;
    Float3 pathPoint;
    pathPoint.x = queryPoint.x;
    pathPoint.y = queryPoint.y;
    pathPoint.z = queryPoint.z;

    if (Function4daf00(g_pathing31DF208, cell, &query)) {
        if (Function4d79f0(g_pathing31DF208, &query, &queryPoint, &filter, &pathPoint)) {
            queryPoint = pathPoint;
        }
    }

    void* const defaultObject = Function154440(0xD0);
    std::uint32_t storage[2] = {0, 0};
    void* const sourceObject = defaultObject ? defaultObject : g_pathingDefault31DF268;
    void* const objectArg = defaultObject ? static_cast<void*>(&storage[1]) : static_cast<void*>(&storage[0]);
    std::uint32_t* const found = static_cast<std::uint32_t*>(Function1bc1c0(
        g_dataHandler219DED8, objectArg, sourceObject, &queryPoint, &this->field48, cell, world,
        nullptr, nullptr, nullptr, false, true));
    this->field450 = *found;

    ActorObject* const actor = static_cast<ActorObject*>(Function75adf0(this));
    if (actor && this->field450 == kNullHandle219E55C) {
        Function6f45c0(actor->fieldF8, actor, 4, 0x11, this, nullptr, false, false, true, false);
    }

    filter.vfptr = &g_filterBaseVtable1868408;
    if (query.object) {
        const long previous = _InterlockedExchangeAdd(
            reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(query.object) + 8), -1);
        if (previous == 1) {
            void** const vtable = *reinterpret_cast<void***>(query.object);
            reinterpret_cast<void (*)(void*, int)>(vtable[0])(query.object, 1);
        }
    }
    if (hit) {
        const long previous = _InterlockedExchangeAdd(
            reinterpret_cast<volatile long*>(&hit->refCount), -1);
        if (((static_cast<unsigned long>(previous) - 1u) & 0x3FFu) == 0u) {
            reinterpret_cast<void (*)(void*)>(hit->vtable[1])(reinterpret_cast<std::uint8_t*>(hit) + 0x20);
        }
    }

    *a_result = this->field450;
    return a_result;
}
