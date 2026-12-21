// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBindable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbNode::cacheBindables: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbNodeBindings, hkbBindableArray, hkbBindableCollector, g_hkbMemoryRouter, unknown: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct hkbNodeBindings
{
    std::uint8_t pad00[0x18];  // 00
    std::int32_t count;        // 18
};
static_assert(offsetof(hkbNodeBindings, count) == 0x18, "hkbNodeBindings::count offset");

struct hkbBindableArray
{
    void* data;                  // 00
    std::int32_t size;           // 08
    std::int32_t capacityFlags;  // 0C
};
static_assert(offsetof(hkbBindableArray, size) == 0x8, "hkbBindableArray::size offset");
static_assert(offsetof(hkbBindableArray, capacityFlags) == 0xC, "hkbBindableArray::capacityFlags offset");

class hkbBindable;
class hkbNode;

struct hkbBindableCollector
{
    virtual void Visit(hkbBindable* a_bindable) {}  // 00

    explicit hkbBindableCollector(hkbNode* a_node)
        : node(a_node)
    {
    }

    hkbNode* node;  // 08
};

struct hkbMemoryRouter
{
    void ReserveArray(hkbBindableArray* a_array, std::int32_t a_elemSize, std::int32_t a_align, std::int32_t a_newCap);  // external
};

extern hkbMemoryRouter g_hkbMemoryRouter;
void CacheNodeBindings(hkbNodeBindings* a_bindings, hkbNode* a_node);  // external

class hkbBindable
{
public:
    virtual ~hkbBindable();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void CollectBindables(hkbBindableCollector* a_collector);  // 03

    std::uint8_t pad08[0x8];       // 08
    hkbNodeBindings* m_bindings;   // 10
    hkbBindableArray m_cached;     // 18
    bool m_hasCachedBindables;     // 28
    std::uint8_t pad29[0x7];       // 29
};
static_assert(offsetof(hkbBindable, m_bindings) == 0x10, "hkbBindable::m_bindings offset");
static_assert(offsetof(hkbBindable, m_cached) == 0x18, "hkbBindable::m_cached offset");
static_assert(offsetof(hkbBindable, m_hasCachedBindables) == 0x28, "hkbBindable::m_hasCachedBindables offset");
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class hkbNode : public hkbBindable
{
public:
    void cacheBindables();  // compared: 0xadbb40

    std::uint8_t pad30[0x18];  // 30
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");
