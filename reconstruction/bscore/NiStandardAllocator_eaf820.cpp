// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeaf820 NiStandardAllocator::Deallocate
// Adapted bodies: none
#include "NiStandardAllocator_eaf820.h"

void NiStandardAllocator::Deallocate(void* block, std::uint32_t eventType, std::size_t size)
{
    if (!block) {
        return;
    }
    if (eventType != 8 && eventType != 10 && size == static_cast<std::size_t>(-1)) {
        // The block size is stored as four bytes just before the block itself;
        // copy that header into a local word and read it back as the size.
        block = static_cast<std::uint8_t*>(block) - 4;
        SizeReadEaf820 read;
        const std::uint8_t* src = static_cast<const std::uint8_t*>(block);
        for (unsigned int i = 0; i < 4; ++i) {
            read.word.bytes[i] = src[i];
        }
        size = read.size;
    }
    if (size <= 0x100) {
        g_smallBlockPool3281568->ReturnBlock(block, size);
    } else {
        Functioneacd60(block);
    }
}
