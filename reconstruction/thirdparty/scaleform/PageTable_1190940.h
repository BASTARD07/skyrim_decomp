// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PageTable_1190940::RemapRange, Adapted, Count, GetSegmentFast, MapRange, RemapRange, RootTable, SetSegmentInRange, UnmapRange, addr, decompilation, from, mem, newSize, ok, oldSize, pTable, seg, sibling, size, the: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// HeapSegment_1190940, Level0_1190940, Level1_1190940, Level2_1190940, Level3_1190940, PageTable_1190940: GUESS(low); adapted from the sibling decompilation
#pragma once

#include <cstddef>
#include <cstdint>

	struct HeapSegment_1190940;
		struct Level3_1190940 { HeapSegment_1190940** pTable; size_t Count; };
		struct Level2_1190940 { Level3_1190940* pTable; size_t Count; };
		struct Level1_1190940 { Level2_1190940* pTable; size_t Count; };
		struct Level0_1190940 { size_t Count; Level1_1190940* pTable; };
		class PageTable_1190940
		{
		public:
			bool RemapRange(void* mem, size_t newSize, size_t oldSize);
			void UnmapRange(void* mem, size_t size);
			bool MapRange(void* mem, size_t size);
			void SetSegmentInRange(size_t addr, size_t size, HeapSegment_1190940* seg);
			HeapSegment_1190940* GetSegmentFast(size_t addr) const
			{
				return RootTable[addr >> 52]
					.pTable[(addr >> 40) & 0xFFF]
					.pTable[(addr >> 28) & 0xFFF]
					.pTable[(unsigned char)(addr >> 20)]
					.pTable[(unsigned char)(addr >> 12)];
			}
			Level0_1190940 RootTable[1];
		};
