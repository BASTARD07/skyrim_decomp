// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x624d70 BGSSaveLoadManager::sub_140588F20
// Adapted bodies: none
#include "BGSSaveLoadManager_624d70.h"

// Forward the save-load entry name under thread tag 0x5B and record the trailing value.
void BGSSaveLoadManager::sub_140588F20(const char* a_name, std::uint32_t a_value)
{
    const std::uint32_t savedTag = g_threadTag_tls_0x768;
    g_threadTag_tls_0x768 = 0x5B;
    sub138.Function19ebc0(a_name, false);
    field250 = a_value;
    g_threadTag_tls_0x768 = savedTag;
}
