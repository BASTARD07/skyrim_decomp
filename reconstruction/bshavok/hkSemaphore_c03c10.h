// Source exposure: mixed (pinned image listing; CrashLogger PDB names; a member name from the Fallout 4 symbol file, fo4-pdb; FO4 layout hint).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// hkSemaphore::acquire: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSemaphore::release: as in the merged hkSemaphore_c03c30.h
// hkSemaphore: CRASHLOGGER_PDB(59818@2026.10.24)
// m_semaphore: SYMBOLS(fo4-pdb)
// WaitForSingleObject: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);

class hkSemaphore
{
public:
    void* m_semaphore;  // 00

    std::uint32_t acquire();
    std::int32_t  release(std::int32_t a_releaseCount);  // callee at 0xc03c30
};
static_assert(offsetof(hkSemaphore, m_semaphore) == 0x00, "hkSemaphore::m_semaphore offset");
