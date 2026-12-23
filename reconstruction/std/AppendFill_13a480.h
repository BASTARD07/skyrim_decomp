// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// AppendFill_13a480: GUESS(low) STANDIN; the function object a growing string calls to fill its new storage
#pragma once

#include <cstddef>
#include <cstring>

struct AppendFill_13a480
{
    void operator()(char* a_new, const char* a_old, std::size_t a_oldSize, std::size_t a_count, char a_character) const;
};
