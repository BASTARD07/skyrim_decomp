// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondd6a40, Owner_dd6a40, dispatch, reserved, member, items, end, unknown, extra, Service_dd6a40, ServiceOps_dd6a40, slots, release, g_service_dd6a40, g_ownerOps_dd6a40, g_baseOps_dd6a40, ClearRange_dd6a40, DestroyMember_dd6a40: GUESS(low)
#pragma once

struct Service_dd6a40;
struct ServiceOps_dd6a40 {
    void* slots[12];
    void (*release)(Service_dd6a40*, void*);
};

struct Service_dd6a40 {
    const ServiceOps_dd6a40* dispatch;
};

struct Owner_dd6a40 {
    const void* dispatch;
    unsigned char reserved[32];
    unsigned char member[24];
    void* items;
    void* end;
    void* unknown;
    void* extra;
};

extern "C" Service_dd6a40* g_service_dd6a40;
extern "C" const void* const g_ownerOps_dd6a40[];
extern "C" const void* const g_baseOps_dd6a40[];
extern "C" void ClearRange_dd6a40(void*, void*);
extern "C" void DestroyMember_dd6a40(void*);

void Functiondd6a40(Owner_dd6a40* owner);
