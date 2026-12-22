// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BooksRead, CreateEntry: GUESS(low)
// 0x27b410 BooksRead::CreateEntry
#include "BooksRead_27b410.h"

// Allocates and initializes a form entry with model-swap and fixed-string members.
BooksFormEntry* BooksRead::CreateEntry()
{
    return new BooksFormEntry();
}
