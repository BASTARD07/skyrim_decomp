// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// ReleasePayload, ScriptVariable, ScriptType, Tag, Set, kBoolean, raw, tag, EventArguments, Resize, data, SleepStopArguments, Pack, interrupted, type, value: GUESS(low); unknown fields
#pragma once

#include <cstdint>

// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

class ScriptType
{
public:
    enum Tag : std::uint32_t
    {
        kBoolean = 5
    };

    ScriptType() : raw(0) {}
    void Set(Tag a_tag) { tag = a_tag; }

private:
    union
    {
        std::uintptr_t raw;
        Tag tag;
    };
};

struct ScriptVariable
{
    // Builds a variable of the given type from a flag byte, stored as 0 or 1.
    ScriptVariable(ScriptType a_type, std::uint8_t a_flag) : type(a_type), value(a_flag != 0) {}
    ~ScriptVariable() { ReleasePayload(); }
    void ReleasePayload();
    ScriptVariable& operator=(const ScriptVariable& a_source);

private:
    ScriptType type;      // 00
    std::uint64_t value;  // 08
};

class EventArguments
{
public:
    void Resize(std::uint32_t a_count);

    std::uint8_t unknown00[8];
    ScriptVariable* data;  // 08
};

class SleepStopArguments
{
public:
    bool Pack(EventArguments& a_args) const;

private:
    std::uint8_t unknown00[8];
    std::uint8_t interrupted;  // 08
};
