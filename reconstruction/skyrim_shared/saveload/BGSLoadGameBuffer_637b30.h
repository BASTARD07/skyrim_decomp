// Source exposure: mixed (the pinned image listing; through BGSLoadGameBuffer.h and MemoryManager.h, CommonLibSSE-NG declarations; through AutoMemContext.h, sibling game-code names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer_637b30: STANDIN GUESS(low); a view of BGSLoadGameBuffer
// BGSLoadGameBuffer_637b30::Function637b30, BGSLoadGameBuffer_637b30::Read, BGSLoadGameBuffer_637b30::NewText, kMemoryContext: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer.h"

// The merged class does not declare this function.
class BGSLoadGameBuffer_637b30 : public BGSLoadGameBuffer
{
public:
    // The thread's allocation context while the text is read.
    static constexpr std::uint32_t kMemoryContext = 0x5B;

    // Reads a text into a_text, or into new memory when a_text is null; returns where the text is.
    char* Function637b30(char* a_text);  // compared: 0x637b30

private:
    // Copies the next a_size bytes out of the buffer and moves on.
    void Read(void* a_target, std::uint32_t a_size)
    {
        const char* const source = static_cast<const char*>(buffer) + bufferPosition;
        std::memcpy(a_target, source, a_size);
        bufferPosition += a_size;
    }

    // Returns memory for a text.
    static char* NewText(std::size_t a_size)
    {
        return static_cast<char*>(MemoryManager::Instance().Allocate(a_size, 0, false));
    }
};
