// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; calls the C runtime's multibyte conversion and allocator.
// SPDX-License-Identifier: CC0-1.0
// Function10b820, CvtVec_10b820, ScratchChar_10b820, Mbrtowc_10b820, ThrowBadAlloc_10b820, raw, ch, a_dst, a_src, a_count, a_state, a_source, a_scratch, a_cvt: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

struct CvtVec_10b820;

// Eight-byte register argument whose low word holds the scratch wide character passed to Mbrtowc_10b820.
union ScratchChar_10b820
{
    std::uint64_t raw;  // 00
    wchar_t       ch;   // 00
};
static_assert(sizeof(ScratchChar_10b820) == 8, "ScratchChar_10b820 size");

__declspec(dllimport) int __cdecl Mbrtowc_10b820(wchar_t* a_dst, const char* a_src, std::size_t a_count, std::uint64_t* a_state, const CvtVec_10b820* a_cvt);  // import at 0x17c86d0
__declspec(dllimport) __declspec(noreturn) void __cdecl ThrowBadAlloc_10b820();  // import at 0x17c86c8

wchar_t* Function10b820(const char* a_source, ScratchChar_10b820 a_scratch, const CvtVec_10b820& a_cvt);  // compared: 0x10b820
