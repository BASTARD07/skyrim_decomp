// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe4d8d0 GetLineOffset
// Adapted bodies: none
#include "FreeFunction_e4d8d0.h"

// Returns the text offset of the given line, or all ones when the index is out of range.
std::size_t GetLineOffset(DocView* view, std::int32_t lineIndex)
{
    if (view->flags & 0x3) {
        view->UpdateFormat();
        view->flags &= static_cast<std::uint8_t>(~0x3);
    }

    LineBuffer* const buffer = &view->lineBuffer;
    if (!buffer || static_cast<std::size_t>(static_cast<std::uint32_t>(lineIndex)) >= buffer->count || lineIndex < 0) {
        return ~static_cast<std::size_t>(0);
    }

    return buffer->lines[static_cast<std::uint32_t>(lineIndex)]->GetTextOffset();
}
