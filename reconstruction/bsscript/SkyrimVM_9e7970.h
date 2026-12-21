// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SleepStartArguments, ScriptArgumentList, ScriptVariable: GUESS(low); ScriptType and their declarations
#pragma once

#include <cstdint>
#include <cstring>

// The file's class: kept only so the file name matches a declared class. The code below
// belongs to a helper whose owner is not established.
class SkyrimVM
{
};

struct ScriptType
{
    enum class Tag : std::uint32_t { Float = 4 };

    explicit ScriptType(Tag a_tag) : encoded(0) { tag = a_tag; }

    union
    {
        std::uint64_t encoded;  // 00
        Tag tag;
    };
};

struct ScriptVariable
{
    ScriptVariable(ScriptType a_type, float a_number) : type(a_type), payload(FloatPayload(a_number)) {}
    ~ScriptVariable() { ReleasePayload(); }
    void ReleasePayload();

    static ScriptVariable PackFloat(float a_number)
    {
        return ScriptVariable(ScriptType(ScriptType::Tag::Float), a_number);
    }

    ScriptType type;        // 00
    std::uint64_t payload;  // 08

    static std::uint64_t FloatPayload(float a_number)
    {
        std::uint32_t bits;
        std::memcpy(&bits, &a_number, sizeof(bits));
        return bits;
    }
    ScriptVariable& operator=(const ScriptVariable& a_other);
};

class ScriptArgumentList
{
public:
    void Resize(std::uint32_t a_count);

    char unk00[8];          // 00
    ScriptVariable* values;    // 08
};

class SleepStartArguments
{
public:
    bool CopyTo(ScriptArgumentList& a_arguments) const;

    char unk00[8];     // 00
    float startTime;   // 08
    float endTime;     // 0C
};
