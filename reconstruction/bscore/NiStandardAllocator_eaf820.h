// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiStandardAllocator, NiStandardAllocator::Deallocate, SmallBlockPool3281568, Functioneacd60, SizeWordEaf820, SizeReadEaf820, g_smallBlockPool3281568: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class SmallBlockPool3281568
{
public:
    void ReturnBlock(void* a_block, std::size_t a_size);
};

extern SmallBlockPool3281568* g_smallBlockPool3281568;

void Functioneacd60(void* a_block);

struct SizeWordEaf820
{
    std::uint8_t bytes[4];
};

union SizeReadEaf820
{
    SizeWordEaf820 word;
    std::size_t size;
};

class NiStandardAllocator
{
public:
    void Deallocate(void* block, std::uint32_t eventType, std::size_t size);
};
