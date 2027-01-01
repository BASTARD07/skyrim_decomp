// Source exposure: mixed (the pinned image listing and its run-time type information; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc75470 hkBinaryPackfileWriter::Save
// CI hash: 0xc75470 ?Save@hkBinaryPackfileWriter@@UEAA?AW4hkResult@@PEAVhkStreamWriter@@AEBUPackfileOptions_c768d0@@@Z
// Adapted bodies: none
// context, fromHere, stream, headersStart, headersSize, end: GUESS(low)
#include "hkBinaryPackfileWriter_c75470.h"

// Writes a packfile at the current place of a stream that can go back.
hkResult hkBinaryPackfileWriter::Save(hkStreamWriter* a_stream, const PackfileOptions_c768d0& a_options)
{
    if (!a_stream->IsSeekSupported()) {
        return hkResult::kFailure;
    }

    SaveContext       context(a_options);
    hkSubStreamWriter fromHere(a_stream);
    hkStreamWriter&   stream = fromHere;  // used as any other stream from here on, also by the context
    context.m_stream = &stream;

    fillSectionTags(context);
    context.objectWriter.WriteHeader(context.m_stream, a_options, context.m_sectionHeaders._size);

    // Leave room for the section headers; they are known only when everything else is written.
    const std::int32_t headersStart = stream.tell();
    const std::size_t  headersSize = GetSizeInBytes(context.m_sectionHeaders);  // guess: kept as a size, like any count of bytes
    stream.Seek(static_cast<std::int32_t>(headersSize), hkStreamWriter::kFromHere);
    WriteContents(context);

    const std::int32_t end = stream.tell();
    WriteSectionHeaders(context, headersStart);
    stream.Seek(end, hkStreamWriter::kFromStart);
    stream.Flush();
    return stream.IsOk() ? hkResult::kSuccess : hkResult::kFailure;
}
