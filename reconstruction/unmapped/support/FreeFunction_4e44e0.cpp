// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4e44e0 PathingStreamMasterFileRead::PSMFR_write_u32_c_4e44e0
// Adapted bodies: none
#include "FreeFunction_4e44e0.h"

// Implements PathingStreamMasterFileRead::PSMFR_write_u32_c_4e44e0 matching the pinned binary behavior.
extern "C" __declspec(dllimport) int* __cdecl _errno(void);

extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" bool PSMFR_write_u32_c_4e44e0(PathingStreamMasterFileRead* self, float value) {
    std::atomic<std::uint32_t>* bits =
        reinterpret_cast<std::atomic<std::uint32_t>*>(&value);
    if (g_swapEndian) {
        // Byte-swap the value for endian conversion.
        bits->store(_byteswap_ulong(bits->load(std::memory_order_relaxed)),
                    std::memory_order_relaxed);
    }
    std::uint32_t* cursor = self->cursor;
    if (cursor == nullptr) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        self->cursor += 1;
        return true;
    }
    *cursor = bits->load(std::memory_order_relaxed);
    self->cursor += 1;
    return true;
}
