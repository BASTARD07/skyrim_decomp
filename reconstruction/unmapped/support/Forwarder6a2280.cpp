// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6a2280 Forwarder6a2280::Forward6a2280
// CI hash: 0x6a2280 ?Forward6a2280@Forwarder6a2280@@QEAAHXZ
// 0x6cf3a0 Forwarder6cf3a0::Forward6cf3a0
// CI hash: 0x6cf3a0 ?Forward6cf3a0@Forwarder6cf3a0@@QEAAXXZ
// 0x6cf400 Forwarder6cf3a0::Forward6cf400
// CI hash: 0x6cf400 ?Forward6cf400@Forwarder6cf3a0@@QEAAXXZ
// 0x7ec8a0 Forwarder7ec8a0::Forward7ec8a0
// CI hash: 0x7ec8a0 ?Forward7ec8a0@Forwarder7ec8a0@@QEAAXXZ
// 0x88b780 Forwarder88b780::Forward88b780
// CI hash: 0x88b780 ?Forward88b780@Forwarder88b780@@QEAAXXZ
// 0x8b79c0 Forwarder8b79c0::Forward8b79c0
// CI hash: 0x8b79c0 ?Forward8b79c0@Forwarder8b79c0@@QEAAXXZ
// 0xa6a7e0 Forwardera6a7e0::Forwarda6a7e0
// CI hash: 0xa6a7e0 ?Forwarda6a7e0@Forwardera6a7e0@@QEAAXXZ
// 0xab7720 Forwarderab7720::Forwardab7720
// CI hash: 0xab7720 ?Forwardab7720@Forwarderab7720@@QEAAHXZ
// 0xb4b790 Forwarderb4b790::Get100
// CI hash: 0xb4b790 ?Get100@Forwarderb4b790@@QEAAPEAUTargetb4b790@@XZ
// 0xb4b7a0 Forwarderb4b7a0::Get100
// CI hash: 0xb4b7a0 ?Get100@Forwarderb4b7a0@@QEAAPEAUTargetb4b7a0@@XZ
// 0xb4b7b0 Forwarderb4b7b0::Get110
// CI hash: 0xb4b7b0 ?Get110@Forwarderb4b7b0@@QEAAPEAUTargetb4b7b0@@XZ
// 0xb5c2f0 Forwarderb5c2f0::Forwardb5c2f0
// CI hash: 0xb5c2f0 ?Forwardb5c2f0@Forwarderb5c2f0@@QEAAXXZ
// 0xca1e20 Forwarderca1e20::Forwardca1e20
// CI hash: 0xca1e20 ?Forwardca1e20@Forwarderca1e20@@QEAAXXZ
// 0xcdda60 Forwardercdda60::Forwardcdda60
// CI hash: 0xcdda60 ?Forwardcdda60@Forwardercdda60@@QEAAHXZ
// 0xdf18d0 Forwarderdf18d0::Forwarddf18d0
// CI hash: 0xdf18d0 ?Forwarddf18d0@Forwarderdf18d0@@QEAAXXZ
// 0xdf1cd0 Forwarderdf1cd0::Forwarddf1cd0
// CI hash: 0xdf1cd0 ?Forwarddf1cd0@Forwarderdf1cd0@@QEAAXXZ
// 0xf09c60 Forwarderf09c60::Forwardf09c60
// CI hash: 0xf09c60 ?Forwardf09c60@Forwarderf09c60@@QEAAXXZ
// 0xf3ec50 Forwarderf3ec50::Forwardf3ec50
// CI hash: 0xf3ec50 ?Forwardf3ec50@Forwarderf3ec50@@QEAAXXZ
// 0x1065d00 Forwarder1065d00::Forward1065d00
// CI hash: 0x1065d00 ?Forward1065d00@Forwarder1065d00@@QEAAXXZ
// 0x10b96e0 Forwarder10b96e0::Forward10b96e0
// CI hash: 0x10b96e0 ?Forward10b96e0@Forwarder10b96e0@@QEAAXXZ
// 0x10b97a0 Forwarder10b97a0::Forward10b97a0
// CI hash: 0x10b97a0 ?Forward10b97a0@Forwarder10b97a0@@QEAAXXZ
// Adapted bodies: none.
#include "Forwarder6a2280.h"

// Asks unkF8, or returns 0 when it is missing.
std::int32_t Forwarder6a2280::Forward6a2280()
{
    return unkF8 ? unkF8->Function6ff530() : 0;
}

// Passes the call to unkF8 when it is present.
void Forwarder6cf3a0::Forward6cf3a0()
{
    if (unkF8) {
        unkF8->Function727e30();
    }
}

// Passes the call to unkF8 when it is present.
void Forwarder6cf3a0::Forward6cf400()
{
    if (unkF8) {
        unkF8->Function727e70();
    }
}

// Passes the call to unk1E0 when it is present.
void Forwarder7ec8a0::Forward7ec8a0()
{
    if (unk1E0) {
        unk1E0->Function2015f0();
    }
}

// Passes the call to unk04.
void Forwarder88b780::Forward88b780()
{
    unk04.Function86fd50();
}

// Passes the call to unk28.
void Forwarder8b79c0::Forward8b79c0()
{
    unk28.Function736e90();
}

// Passes the call to unk08 when it is present.
void Forwardera6a7e0::Forwarda6a7e0()
{
    if (unk08) {
        unk08->Functiona6cf60();
    }
}

// Asks unk18, or returns 0 when it is missing.
std::int32_t Forwarderab7720::Forwardab7720()
{
    return unk18 ? unk18->Functionab1590() : 0;
}

// The part at offset 100.
Targetb4b790* Forwarderb4b790::Get100()
{
    return &unk100;
}

// The part at offset 100.
Targetb4b7a0* Forwarderb4b7a0::Get100()
{
    return &unk100;
}

// The part at offset 110.
Targetb4b7b0* Forwarderb4b7b0::Get110()
{
    return &unk110;
}

// Passes the call to unkE8.
void Forwarderb5c2f0::Forwardb5c2f0()
{
    unkE8->Functionb80270();
}

// Passes the call to unk08.
void Forwarderca1e20::Forwardca1e20()
{
    unk08.Functionbfaae0();
}

// Asks unk430, or returns 0 when it is missing.
std::int32_t Forwardercdda60::Forwardcdda60()
{
    return unk430 ? unk430->Functioncea510() : 0;
}

// Passes the call to unk28 when it is present.
void Forwarderdf18d0::Forwarddf18d0()
{
    if (unk28) {
        unk28->Functiondf1820();
    }
}

// Passes the call to unk28 when it is present.
void Forwarderdf1cd0::Forwarddf1cd0()
{
    if (unk28) {
        unk28->Functiondf1c30();
    }
}

// Passes the call to unk18 when it is present.
void Forwarderf09c60::Forwardf09c60()
{
    if (unk18) {
        unk18->Functionf08430();
    }
}

// Passes the call to unk08.
void Forwarderf3ec50::Forwardf3ec50()
{
    unk08.Functionf4a610();
}

// Passes the call to unk270 when it is present.
void Forwarder1065d00::Forward1065d00()
{
    if (unk270) {
        unk270->Function10c9330();
    }
}

// Passes the call to unk08 when it is present.
void Forwarder10b96e0::Forward10b96e0()
{
    if (unk08) {
        unk08->Functionb652d0();
    }
}

// Passes the call to unk08 when it is present.
void Forwarder10b97a0::Forward10b97a0()
{
    if (unk08) {
        unk08->Functionb656a0();
    }
}
