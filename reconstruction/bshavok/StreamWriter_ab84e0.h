// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// StreamWriter_ab84e0::WriteAll, sink, written: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// StreamWriter_ab84e0, Sink_ab84e0, Unknown00, Unknown01, Unknown02, Unknown03, Unknown04, Unknown05, Write, unknown00, unknown08, a_data, a_size, result: GUESS(low); a writer that passes its bytes to a sink
#pragma once

#include <cstdint>

// What takes the bytes.
// No data members: partial view of the sink.
struct Sink_ab84e0 {
    virtual void Unknown00();                             // 00
    virtual void Unknown01();                             // 01
    virtual void Unknown02();                             // 02
    virtual void Unknown03();                             // 03
    virtual void Unknown04();                             // 04
    virtual void Unknown05();                             // 05
    virtual int Write(const char* a_data, int a_size);  // 06
};

// Partial view of the writer: the sink it writes to.
struct StreamWriter_ab84e0 {
    int WriteAll(const char* a_data, int a_size);  // compared: 0xab84e0

    std::uint64_t unknown00;  // 00
    std::uint64_t unknown08;  // 08
    Sink_ab84e0* sink;        // 10
};
