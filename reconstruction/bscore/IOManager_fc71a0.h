// Source exposure: mixed (pinned image listing; invented stand-in declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfc71a0 IOManager::Functionfc71a0
// IOManager, IOManager::Functionfc71a0, items, count, unk00, unkC8, padD4: GUESS(low)
// Adapterfc71a0, Adapterfc71a0::Adapterfc71a0, Adapterfc71a0::~Adapterfc71a0, ptr: GUESS(low) STANDIN
// Functionecd910, g_loadFlag331b50c: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_loadFlag331b50c;

class Adapterfc71a0
{
public:
    Adapterfc71a0(void* a_arg) : ptr(a_arg) {}
    virtual ~Adapterfc71a0() {}

    void* ptr;
};
static_assert(sizeof(Adapterfc71a0) == 0x10, "Adapterfc71a0 size");

void Functionecd910(void* a_elem, Adapterfc71a0* a_adapter);

class IOManager
{
public:
    void Functionfc71a0(void* a_arg);

    std::uint8_t  unk00[0xC0];
    void**        items;    // C0
    std::uint8_t  unkC8[0x8];
    std::uint32_t count;    // D0
    std::uint8_t  padD4[0x4];
};
static_assert(offsetof(IOManager, items) == 0xC0, "IOManager::items offset");
static_assert(offsetof(IOManager, count) == 0xD0, "IOManager::count offset");
