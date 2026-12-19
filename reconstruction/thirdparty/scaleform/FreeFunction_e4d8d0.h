// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DocView: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GetLineOffset, DocView::UpdateFormat, DocView::lineBuffer, DocView::flags, LineEntry, LineEntry::IsCompact, LineEntry::GetTextOffset, LineEntry::unkBits, LineEntry::compact, LineEntry::textOffset, LineBuffer, LineBuffer::lines, LineBuffer::count, view, lineIndex, unk00, unk04, unk58: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct LineEntry {
    // True when the entry uses the compact layout, whose text offset is 24 bits wide.
    bool IsCompact() const { return compact; }

    // Returns the text offset; a compact entry's all-ones 24-bit value widens to all ones.
    std::uint32_t GetTextOffset() const
    {
        if (IsCompact()) {
            const std::uint32_t offset = textOffset & 0xFFFFFFu;
            return (offset == 0xFFFFFFu) ? ~0u : offset;
        }
        return textOffset;
    }

    std::uint32_t unkBits : 31;
    std::uint32_t compact : 1;
    std::uint32_t unk04;
    std::uint32_t textOffset;
};
static_assert(sizeof(LineEntry) == 0x0C, "LineEntry size is 0x0C");

struct LineBuffer {
    LineEntry** lines;
    std::size_t count;
};
static_assert(offsetof(LineBuffer, count) == 0x08, "count sits at 0x08");

class DocView {
public:
    // Refreshes pending layout state when dirty flags are set.
    void UpdateFormat();  // external

    std::uint8_t unk00[0x48];
    LineBuffer   lineBuffer;
    std::uint8_t unk58[0x170];
    std::uint8_t flags;
};
static_assert(offsetof(DocView, lineBuffer) == 0x48, "lineBuffer sits at 0x48");
static_assert(offsetof(DocView, flags) == 0x1C8, "flags sits at 0x1C8");

// Returns the text offset of the given line, or all ones when the index is out of range.
std::size_t GetLineOffset(DocView* view, std::int32_t lineIndex);  // compared: 0xe4d8d0
