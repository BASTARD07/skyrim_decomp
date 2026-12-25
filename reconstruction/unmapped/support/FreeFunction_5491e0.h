// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MakeFormPath5491e0, MakePath, Form5491e0, Path5491e0, Name5491e0, GetFile1eb3f0, GetName3be2e0, GetLength, Set, Append3bacf0, SplitPathec10e0, a_file, a_flag, a_folder, a_form, a_name, a_path, a_text, buffer, capacity, folder, formType, g_animationSuffix17f40f4, isMade, kActorBase, length, name, text, unk00, unk104: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A path with room for its characters inside the object; the merged FreeFunction_549180.h has the same one.
struct Path5491e0
{
    // Starts without a text.
    Path5491e0() : text(nullptr), length(0), capacity(0) {}

    // The room goes away with the object, so only the pointer to it is cleared.
    ~Path5491e0()
    {
        if (text) {
            text = nullptr;
        }
    }

    void Append3bacf0(const char* a_text) noexcept;     // callee at 0x3bacf0
    void Set(const char* a_text, std::uint32_t a_flag);  // callee at 0x19ebc0

    char          buffer[0x104];  // 000
    std::uint32_t unk104;         // 104
    char*         text;           // 108
    std::uint16_t length;         // 110
    std::uint16_t capacity;       // 112
};
static_assert(sizeof(Path5491e0) == 0x118, "Path5491e0 size");

struct Name5491e0
{
    // Starts without a text.
    Name5491e0() : text(nullptr) {}
    ~Name5491e0();  // callee at 0xeb1100

    std::uint32_t GetLength() const;  // callee at 0xeb1380

    const char* text;  // 00
};

class Form5491e0
{
public:
    static constexpr std::uint8_t kActorBase = 0x2B;

    const char* GetFile1eb3f0() const;                  // callee at 0x1eb3f0
    void        GetName3be2e0(Name5491e0& a_name) const;  // callee at 0x3be2e0

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(Form5491e0, formType) == 0x1A, "Form5491e0::formType offset");

extern const char g_animationSuffix17f40f4[];  // text at 0x17f40f4

bool SplitPathec10e0(const char* a_file, Path5491e0& a_path, Path5491e0& a_folder);  // callee at 0xec10e0

bool MakeFormPath5491e0(const Form5491e0* a_form, Path5491e0& a_path);
