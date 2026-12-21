// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharacterController::sub_140DBEF10: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharacterController, bhkCharacterChild_1064610: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct bhkCharacterChild_1064610
{
    void SetFilterHigh(std::uint32_t a_value);  // 0x1048300
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();                                        // 0x00
    virtual void Slot01() = 0;                                                // 0x08
    virtual void Slot02() = 0;                                                // 0x10
    virtual void Slot03() = 0;                                                // 0x18
    virtual void Slot04() = 0;                                                // 0x20
    virtual void Slot05() = 0;                                                // 0x28
    virtual void Slot06() = 0;                                                // 0x30
    virtual void Slot07() = 0;                                                // 0x38
    virtual void GetCollisionFilterInfo(std::uint32_t& a_info) const = 0;     // 0x40
    virtual void SetCollisionFilterInfo(std::uint32_t a_info) = 0;            // 0x48

    void sub_140DBEF10(std::uint32_t a_value);                                // compared: 0x1064610

    std::uint8_t unk08[0x268];         // 0x008
    bhkCharacterChild_1064610* child;  // 0x270
};
static_assert(offsetof(bhkCharacterController, child) == 0x270, "child offset");
