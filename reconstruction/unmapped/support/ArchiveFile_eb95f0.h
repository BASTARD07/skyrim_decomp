// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ArchiveFile, ArchiveFile::~ArchiveFile, NiFile, Archive: CRASHLOGGER_PDB(59818@2026.10.24)
// ArchiveMemoryManager, ArchiveMemoryManager::FreeBlock, g_archiveMemoryManager, g_archiveMemoryGuard, InitArchiveMemoryManager, ArchiveBuffer, ArchiveRefBase, ArchiveRefBase::refCount, ArchiveRefBase::DeleteThis, ArchiveRefBase::DecRefCount, ArchiveBase, ArchiveBase::unk08, ArchivePointer, ArchivePointer::ptr, NiFile::unk08, NiFile::buffer, NiFile::unk38, NiFile::isGood, NiFile::unk45, ArchiveFile::archive: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ArchiveMemoryManager
{
public:
    void FreeBlock(void* a_block, bool a_aligned);
};

extern ArchiveMemoryManager g_archiveMemoryManager;
extern std::int32_t g_archiveMemoryGuard;
void InitArchiveMemoryManager(ArchiveMemoryManager* a_manager, std::int32_t* a_guard);

class ArchiveRefBase
{
public:
    virtual ~ArchiveRefBase();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Atomically decrement the reference count and destroy on the last release.
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(sizeof(ArchiveRefBase) == 0x10, "ArchiveRefBase size");

class ArchiveBase
{
public:
    virtual ~ArchiveBase();

    std::uint8_t unk08[0x178];  // 08
};
static_assert(sizeof(ArchiveBase) == 0x180, "ArchiveBase size");

class Archive : public ArchiveBase, public ArchiveRefBase
{
};
static_assert(sizeof(Archive) == 0x190, "Archive size");

template <class T>
class ArchivePointer
{
public:
    ~ArchivePointer()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
};

struct ArchiveBuffer
{
    static void operator delete(void* a_ptr)
    {
        if (a_ptr != nullptr) {
            if (g_archiveMemoryGuard != 2) {
                InitArchiveMemoryManager(&g_archiveMemoryManager, &g_archiveMemoryGuard);
            }
            g_archiveMemoryManager.FreeBlock(a_ptr, false);
        }
    }
};

class NiFile
{
public:
    virtual ~NiFile();

    std::uint8_t unk08[0x28];   // 08
    ArchiveBuffer* buffer;      // 30
    std::uint8_t unk38[0x0C];   // 38
    bool isGood;                // 44
    std::uint8_t unk45[0x13B];  // 45
};
static_assert(offsetof(NiFile, buffer) == 0x30, "NiFile::buffer offset");
static_assert(offsetof(NiFile, isGood) == 0x44, "NiFile::isGood offset");
static_assert(sizeof(NiFile) == 0x180, "NiFile size");

class ArchiveFile : public NiFile
{
public:
    ~ArchiveFile() override;

    ArchivePointer<Archive> archive;  // 180
};
static_assert(offsetof(ArchiveFile, archive) == 0x180, "ArchiveFile::archive offset");
static_assert(sizeof(ArchiveFile) == 0x188, "ArchiveFile size");
