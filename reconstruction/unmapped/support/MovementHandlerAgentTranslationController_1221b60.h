// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentTranslationController, MovementHandlerAgentTranslationController::sub_14110D180: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessageFreezeDirection1221b60, Target1221b60, Slot00, Slot01, Slot02, Dispatch, unk00, target, mode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementMessageFreezeDirection1221b60 {
    std::uint8_t unk00[0x18];

    explicit MovementMessageFreezeDirection1221b60(std::uint32_t mode);  // rva: 0x121ad50
    ~MovementMessageFreezeDirection1221b60();                             // rva: 0x121ad70
};

struct Target1221b60 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Dispatch(const MovementMessageFreezeDirection1221b60& message);
};

class MovementHandlerAgentTranslationController {
public:
    void sub_14110D180(Target1221b60* target, std::uint32_t mode);  // compared: 0x1221b60
};
