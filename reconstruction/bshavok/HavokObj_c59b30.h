// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// ObjectWriter_c59b30, StreamWriter_c59b30: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkPlatformObjectWriter, hkOffsetOnlyStreamWriter
// Layout_c59b30, BaseObj_c59b30, Bool_c59b30, HavokObj_c59b30, WriteObject, Functionc59b30, value, unk00, unk08, a_layout, a_cache, a_flags, a_stream, a_arg1, a_arg2, a_arg3, a_flag: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Stand-in for the layout descriptor passed to hkPlatformObjectWriter.
struct Layout_c59b30
{
    Layout_c59b30();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Layout_c59b30) == 0x08, "Layout_c59b30 size");

// Stand-in for hkBaseObject providing the base vtable restored when StreamWriter_c59b30 is destroyed.
class BaseObj_c59b30
{
public:
    virtual ~BaseObj_c59b30() {}  // 00
};

// Stand-in for hkOffsetOnlyStreamWriter constructed on the stack.
class StreamWriter_c59b30 : public BaseObj_c59b30
{
public:
    StreamWriter_c59b30();

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(StreamWriter_c59b30) == 0x18, "StreamWriter_c59b30 size");

// Stand-in for hkPlatformObjectWriter constructed on the stack.
class ObjectWriter_c59b30
{
public:
    ObjectWriter_c59b30(Layout_c59b30* a_layout, void* a_cache, std::int32_t a_flags);
    ~ObjectWriter_c59b30();

    void WriteObject(StreamWriter_c59b30* a_stream, void* a_arg1, void* a_arg2, void* a_arg3);

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(ObjectWriter_c59b30) == 0x20, "ObjectWriter_c59b30 size");

// Stand-in for hkBool passed by value.
struct Bool_c59b30
{
    std::uint8_t value;  // 00
};

// Stand-in namespace class hosting the temporary object-writer helper.
class HavokObj_c59b30
{
public:
    static void Functionc59b30(void* a_arg1, void* a_arg2, void* a_arg3, Bool_c59b30 a_flag);
};
