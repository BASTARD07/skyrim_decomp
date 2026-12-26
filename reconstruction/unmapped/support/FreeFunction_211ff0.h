// Source exposure: binary-analysis (compared function from the pinned image).
// Code origin: original reconstruction from binary analysis.
// SPDX-License-Identifier: CC0-1.0
// ScrapBuffer_211ff0, FixedString_211ff0, g_prefix_211ff0, g_format_211ff0, Format_118990, Function211ff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

extern const char g_prefix_211ff0[];
extern const char g_format_211ff0[];

int Format_118990(char* a_dst, std::size_t a_size, const char* a_fmt, ...);

struct ScrapBuffer_211ff0
{
    ScrapBuffer_211ff0(std::size_t a_size, std::uint32_t a_align);
    ~ScrapBuffer_211ff0();

    char* data00;
};

struct FixedString_211ff0
{
    std::uint32_t Length_eb1380() const;
    void          Set_eb1430(const char* a_str, bool a_flag);

    bool HasPrefix() const
    {
        return data00 != nullptr && std::strncmp(data00, g_prefix_211ff0, 4) == 0;
    }

    std::uint32_t ParsePrefixId() const
    {
        const char* const s = data00;
        if (s != nullptr && std::strncmp(s, g_prefix_211ff0, 4) == 0) {
            const char* const hexStart = s + 4;
            char*             end = nullptr;
            const std::uint32_t val = std::strtoul(hexStart, &end, 16);
            if (*end == '>') {
                return val;
            }
        }
        return 0xFFFFFFFFu;
    }

    const char* data00;
};

bool Function211ff0(FixedString_211ff0* a_str, std::uint32_t a_id);  // compared: 0x211ff0
