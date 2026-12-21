// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Functiond48810, Entryd48810, EntrySlotd48810, Containerd48810, IsActive, weight, item, data, count, Slot00, Slot01, Slot02, Slot03, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Entryd48810
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual bool IsActive();  // 0x20

    std::uint8_t unk08[0x48];
    float weight;
};
static_assert(offsetof(Entryd48810, weight) == 0x50, "Entryd48810::weight offset");

struct EntrySlotd48810
{
    std::uint64_t unk00;
    Entryd48810* item;
};
static_assert(sizeof(EntrySlotd48810) == 0x10, "EntrySlotd48810 size");

struct Containerd48810
{
    std::uint8_t unk00[0x40];
    EntrySlotd48810* data;
    std::uint64_t count;
};
static_assert(offsetof(Containerd48810, data) == 0x40, "Containerd48810::data offset");
static_assert(offsetof(Containerd48810, count) == 0x48, "Containerd48810::count offset");

std::uint32_t Functiond48810(Containerd48810* container);  // compared: 0xd48810
