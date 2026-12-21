// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InventoryToMiscStatHandler, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24)
// vfunc_1, Function66f5f0, Function24a230, g_target31df300, g_target31a5040, EventData66d780, Event66d780, ptr00, ptr08, count10, count14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EventData66d780
{
    void* ptr00;  // 00
};

struct Event66d780
{
    void* ptr00;             // 00
    EventData66d780* ptr08;  // 08
    std::int32_t count10;    // 10
    std::int32_t count14;    // 14
};
static_assert(offsetof(Event66d780, ptr08) == 0x8, "Event66d780::ptr08 offset");
static_assert(offsetof(Event66d780, count10) == 0x10, "Event66d780::count10 offset");
static_assert(offsetof(Event66d780, count14) == 0x14, "Event66d780::count14 offset");

extern void* g_target31df300;   // external: 0x31df300
extern char g_target31a5040[];  // external: 0x31a5040

void* GetDefaultObject(std::uint32_t a_id);                 // external: 0x154440
void Function24a230(void* a_target, std::int32_t a_delta);  // external: 0x24a230

class InventoryToMiscStatHandler
{
public:
    std::uint32_t vfunc_1(const Event66d780* a_event);  // compared: 0x66d780
    void Function66f5f0();                              // external: 0x66f5f0
};
