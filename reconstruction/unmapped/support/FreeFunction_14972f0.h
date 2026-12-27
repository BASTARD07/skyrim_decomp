// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// bsscript_form_variant_destruct_14972f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

// bsscript_form_variant_destruct_14972f0: GUESS(low)
// SimpleValue layout: uint16_t type tag at offset 0, pointer payload at offset 8.
struct SimpleValue {
    uint16_t volatile valueType;   // volatile: MSVC O2 store scheduling swaps the two stores; volatile keeps target order (word store at offset 0 before qword store at offset 8)
    uint8_t  reserved[6];          // offset 0x2
    void* volatile payload;        // volatile: same store-order evidence as valueType; target emits the qword payload store after the word tag store
};

extern "C" void bsscript_form_variant_destruct_14972f0(SimpleValue* value, void* objectHandle);
