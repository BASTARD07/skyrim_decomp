// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingDoor, PathingDoor::Function4e1d00: GUESS(low)
// BSPointerHandle, Actor, CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNullHandle, Pathing, g_pathing4e1d00, field10, handle14, unk1A, flags, Function4db7d0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct BSPointerHandle
{
    BSPointerHandle() = default;
    BSPointerHandle(const BSPointerHandle& a_rhs) : native_handle(a_rhs.native_handle) {}

    std::uint32_t native_handle;
};

class Actor
{
public:
    std::uint8_t unk00[0x1A];
    std::uint8_t unk1A;  // 1A
    std::uint8_t unk1B[0xD];
    std::uint32_t flags;  // 28
};

extern std::uint32_t kNullHandle;

void CreateRefHandle(BSPointerHandle<Actor>& a_out, Actor* a_ptr);

class Pathing
{
public:
    Actor* Function4db7d0(std::uint32_t a_id);
};

extern Pathing* g_pathing4e1d00;

class PathingDoor
{
public:
    BSPointerHandle<Actor>* Function4e1d00(BSPointerHandle<Actor>* a_out);  // compared: 0x4e1d00

    std::uint8_t unk00[0x10];
    std::uint32_t field10;  // 10
    BSPointerHandle<Actor> handle14;  // 14
};
