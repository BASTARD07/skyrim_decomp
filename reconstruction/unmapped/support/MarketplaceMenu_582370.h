// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and nested destructor names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MarketplaceMenu, MarketplaceMenu::InputHandler__dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// InputHandlerBase, MarketplaceMenu::InputHandler, unk08, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

class InputHandlerBase
{
public:
    virtual ~InputHandlerBase() {}

    std::uint8_t unk08[0x18];  // 0x08
};
static_assert(sizeof(InputHandlerBase) == 0x20, "InputHandlerBase size");

class MarketplaceMenu
{
public:
    class InputHandler : public InputHandlerBase
    {
    public:
        ~InputHandler() override;  // compared: 0x582370 (scalar deleting)

        std::vector<std::uint32_t> entries;  // 0x20
    };
};
static_assert(offsetof(MarketplaceMenu::InputHandler, entries) == 0x20, "entries offset");
static_assert(sizeof(MarketplaceMenu::InputHandler) == 0x38, "MarketplaceMenu::InputHandler size");
