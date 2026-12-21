// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x156e120 (unmapped/support/Owner156e120_156e120): source copied, names replaced by placeholders.
// Owner156e2c0, Owner156e2c0::Function156e2c0, Owner156e2c0::Callee156ca50, SharedText156e2c0, SharedText156e2c0::text, ArgBox156e2c0, ArgBox156e2c0::unk00, a_source, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the function uses
// a_arg2, a_other, a_text, result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// A handle to text whose reference count is the 64-bit word 16 bytes before the text; only what the code uses is declared.
struct SharedText156e2c0
{
    // Copy: shares the text and counts one more reference.
    SharedText156e2c0(const SharedText156e2c0& a_other)
    {
        text = a_other.text;
        if (text) {
            // volatile: the count is the 64-bit word 16 bytes before the text, changed only through the interlocked
            // intrinsics, which take a volatile pointer.
            _InterlockedIncrement64(reinterpret_cast<volatile long long*>(text - 16));
        }
    }
    // Destructor: not reconstructed here.
    ~SharedText156e2c0();

    char* text;  // 00
};

// A box that holds one pointer; only what the code uses is declared.
struct ArgBox156e2c0
{
    void* unk00;  // 00
};

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner156e2c0
{
public:
    // Returns a copy of a_source after the helper has been given the copy and the pointer.
    static SharedText156e2c0 Function156e2c0(const SharedText156e2c0& a_source, ArgBox156e2c0* a_arg3);  // compared: 0x156e2c0

    // Helper at 0x156ca50: declared only, not reconstructed here.
    static void Callee156ca50(SharedText156e2c0* a_text, void* a_arg2);
};