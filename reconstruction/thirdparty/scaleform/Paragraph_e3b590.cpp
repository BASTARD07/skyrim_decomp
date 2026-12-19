// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe3b590 Scaleform::Render::Text::Paragraph::Paragraph
// Adapted bodies: none
#include "Paragraph_e3b590.h"

// Zeroes the storage and takes the next id from the owner.
Paragraph::Paragraph(ParagraphOwner* a_owner)
    : unk00{}, flags44(0)
{
    const std::int32_t id = a_owner->nextId28;
    a_owner->nextId28 = id + 1;
    id40 = id;
}
