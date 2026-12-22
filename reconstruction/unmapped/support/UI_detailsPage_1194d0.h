// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// UI_detailsPage: CRASHLOGGER_PDB(59818@2026.10.24)
// UIDetailsResource, UIDetailsPageBase, UIDetailsArray70Storage, UIDetailsArray70Count, UIDetailsArray70, UIDetailsItem210, UIDetailsEntry210, UIDetailsArray210, ReleaseResource, FreeBuffer, ReleaseItem, Clear, field58, array70, array210, count, data, item: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct UIDetailsResource {
    void ReleaseResource();
};

class UIDetailsPageBase {
public:
    virtual ~UIDetailsPageBase();

    std::uint8_t unk08[0x50];
    UIDetailsResource* field58;
    std::uint8_t unk60[0x10];
};
static_assert(offsetof(UIDetailsPageBase, field58) == 0x58, "field58 offset mismatch");
static_assert(sizeof(UIDetailsPageBase) == 0x70, "UIDetailsPageBase size mismatch");

struct UIDetailsArray70Storage {
    ~UIDetailsArray70Storage();

    void FreeBuffer();

    void* data;
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(UIDetailsArray70Storage) == 0x10, "UIDetailsArray70Storage size mismatch");

struct UIDetailsArray70Count {
    ~UIDetailsArray70Count();

    std::uint32_t count;
    std::uint32_t unk04;
};
static_assert(sizeof(UIDetailsArray70Count) == 0x08, "UIDetailsArray70Count size mismatch");

struct UIDetailsArray70 : UIDetailsArray70Storage, UIDetailsArray70Count {
    ~UIDetailsArray70()
    {
        if (data != nullptr) {
            FreeBuffer();
            count = 0u;
        }
    }
};
static_assert(sizeof(UIDetailsArray70) == 0x18, "UIDetailsArray70 size mismatch");

struct UIDetailsItem210 {
    void ReleaseItem();
};

struct UIDetailsEntry210 {
    std::uint64_t unk00;
    UIDetailsItem210* item;
};
static_assert(offsetof(UIDetailsEntry210, item) == 0x08, "item offset mismatch");
static_assert(sizeof(UIDetailsEntry210) == 0x10, "UIDetailsEntry210 size mismatch");

class UIDetailsArray210 {
public:
    ~UIDetailsArray210();

    void FreeBuffer();

    void Clear()
    {
        UIDetailsEntry210* entries = data;
        if (entries != nullptr) {
            std::uint32_t n = count;
            for (std::uint32_t i = 0u; i < n; ++i) {
                if (entries[i].item != nullptr) {
                    entries[i].item->ReleaseItem();
                }
            }
            FreeBuffer();
            count = 0u;
        }
    }

    UIDetailsEntry210* data;
    std::uint8_t unk08[0x08];
    std::uint32_t count;
    std::uint32_t unk14;
};
static_assert(offsetof(UIDetailsArray210, count) == 0x10, "count offset mismatch");
static_assert(sizeof(UIDetailsArray210) == 0x18, "UIDetailsArray210 size mismatch");

class UI_detailsPage : public UIDetailsPageBase {
public:
    ~UI_detailsPage() override;

    UIDetailsArray70 array70;
    std::uint8_t unk88[0x188];
    UIDetailsArray210 array210;
};
static_assert(offsetof(UI_detailsPage, array70) == 0x70, "array70 offset mismatch");
static_assert(offsetof(UI_detailsPage, array210) == 0x210, "array210 offset mismatch");
static_assert(sizeof(UI_detailsPage) == 0x228, "UI_detailsPage size mismatch");
