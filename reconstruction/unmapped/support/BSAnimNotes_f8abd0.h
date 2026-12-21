// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BSAnimNotes, BSAnimNotes::~BSAnimNotes, NiRefObject, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimNote, BSAnimNoteArray, ReleaseBuffer, gAnimNotesMemState, gAnimNotesMemMgr, InitAnimNotesMemMgr, FreeAnimNotesMemBlock, refCount, unk0C, data, count, unk0A, notes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern std::uint32_t gAnimNotesMemState;
extern std::uint8_t gAnimNotesMemMgr[];

void InitAnimNotesMemMgr(void* mgr, std::uint32_t* state);
void FreeAnimNotesMemBlock(void* mgr, void* block, bool aligned);

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Atomically decrements the global live NiRefObject count.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;

    std::uint32_t refCount;
    std::uint32_t unk0C;
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSAnimNote
{
public:
    virtual ~BSAnimNote();
};

struct BSAnimNoteArray
{
    static void ReleaseBuffer(void* block)
    {
        if (gAnimNotesMemState != 2) {
            InitAnimNotesMemMgr(gAnimNotesMemMgr, &gAnimNotesMemState);
        }
        FreeAnimNotesMemBlock(gAnimNotesMemMgr, block, false);
    }

    ~BSAnimNoteArray()
    {
        ReleaseBuffer(data);
    }

    BSAnimNote** data;
    std::uint16_t count;
    std::uint8_t unk0A[0x06];
};
static_assert(offsetof(BSAnimNoteArray, data) == 0x00, "BSAnimNoteArray::data offset");
static_assert(offsetof(BSAnimNoteArray, count) == 0x08, "BSAnimNoteArray::count offset");
static_assert(sizeof(BSAnimNoteArray) == 0x10, "BSAnimNoteArray size");

class BSAnimNotes : public NiRefObject
{
public:
    ~BSAnimNotes() override;  // compared: 0xf8abd0

    BSAnimNoteArray notes;
};
static_assert(offsetof(BSAnimNotes, notes) == 0x10, "BSAnimNotes::notes offset");
static_assert(sizeof(BSAnimNotes) == 0x20, "BSAnimNotes size");
