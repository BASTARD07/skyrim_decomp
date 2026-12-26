// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSGraphics::State: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, the merged headers with this struct lack the constructor and the destructor
// frameCount, dynamicResolutionWidthRatio, dynamicResolutionHeightRatio, dynamicResolutionPreviousWidthRatio, dynamicResolutionPreviousHeightRatio, dynamicResolutionLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDynamicWidthRatio, GetDynamicHeightRatio, GetDynamicPreviousWidthRatio, GetDynamicPreviousHeightRatio, unk00, unk58, unk66, unk67, unk124: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSGraphics
{
    // Partial view: the frame counter and the part of the targets that dynamic resolution uses.
    struct State
    {
        State();   // callee at 0x101c190
        ~State();  // callee at 0x101c470

        // The used part of the targets; all of them while dynamic resolution is locked.
        float GetDynamicWidthRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionWidthRatio; }
        float GetDynamicHeightRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionHeightRatio; }
        // The part that the last frame used.
        float GetDynamicPreviousWidthRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionPreviousWidthRatio; }
        float GetDynamicPreviousHeightRatio() const { return dynamicResolutionLock ? 1.0f : dynamicResolutionPreviousHeightRatio; }

        std::uint8_t  unk00[0x54];                           // 000
        std::uint32_t frameCount;                            // 054
        std::uint8_t  unk58[0x0E];                           // 058
        bool          unk66;                                 // 066
        std::uint8_t  unk67[0xAD];                           // 067
        float         dynamicResolutionWidthRatio;           // 114
        float         dynamicResolutionHeightRatio;          // 118
        float         dynamicResolutionPreviousWidthRatio;   // 11C
        float         dynamicResolutionPreviousHeightRatio;  // 120
        std::uint8_t  unk124[0x04];                          // 124
        std::uint32_t dynamicResolutionLock;                 // 128
    };
    static_assert(offsetof(State, frameCount) == 0x54, "State frameCount offset");
    static_assert(offsetof(State, dynamicResolutionWidthRatio) == 0x114, "State dynamicResolutionWidthRatio offset");
    static_assert(offsetof(State, dynamicResolutionLock) == 0x128, "State dynamicResolutionLock offset");
}
extern BSGraphics::State g_graphicsState;
