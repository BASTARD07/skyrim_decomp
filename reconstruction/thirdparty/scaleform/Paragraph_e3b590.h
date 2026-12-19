// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Paragraph::Paragraph: CRASHLOGGER_PDB(59818@2026.10.24)
// ParagraphOwner: STANDIN GUESS(low)
// unk00, nextId28, id40, flags44: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the owning text object, limited to the id counter this unit touches.
struct ParagraphOwner {
    std::uint8_t unk00[0x28];
    std::int32_t nextId28;
};

class Paragraph {
public:
    Paragraph(ParagraphOwner* a_owner);  // compared: 0xe3b590

    std::uint64_t unk00[8];
    std::int32_t id40;
    std::uint16_t flags44;
};
