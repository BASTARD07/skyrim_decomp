// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10b820 Function10b820
// Adapted bodies: none
#include "FreeFunction_10b820.h"

// Converts a narrow C string to a newly allocated wide string through the locale's multibyte conversion.
wchar_t* Function10b820(const char* a_source, ScratchChar_10b820 a_scratch, const CvtVec_10b820& a_cvt)
{
    std::uint64_t     countState = 0;
    const std::size_t sourceLength = std::strlen(a_source) + 1;

    std::size_t remaining = sourceLength;
    std::size_t wideCount = 0;
    const char* cursor = a_source;
    int         bytes;
    for (; remaining > 0; remaining -= bytes, cursor += bytes, ++wideCount) {
        bytes = Mbrtowc_10b820(&a_scratch.ch, cursor, remaining, &countState, &a_cvt);
        if (bytes <= 0) {
            break;
        }
    }
    ++wideCount;

    wchar_t* const result = static_cast<wchar_t*>(std::calloc(wideCount, sizeof(wchar_t)));
    if (!result) {
        ThrowBadAlloc_10b820();
    }

    wchar_t*      output = result;
    std::uint64_t copyState = 0;
    for (; wideCount > 0; --wideCount, ++output) {
        const int bytes = Mbrtowc_10b820(output, a_source, sourceLength, &copyState, &a_cvt);
        if (bytes <= 0) {
            break;
        }
        a_source += bytes;
    }
    *output = 0;
    return result;
}
