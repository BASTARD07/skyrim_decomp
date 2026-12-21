// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa29800 SaveStorageWrapper::sub_1409773C0
// SaveStorageWrapper::sub_1409773C0: GUESS(low); signature read from the listing
#include "SaveStorageWrapper_a29800.h"

#include <intrin.h>

std::uint32_t SaveStorageWrapper::sub_1409773C0(float a_value)
{
    if (swapBytes) {
        // byteswap the stored float bits for swapped storage values
        *reinterpret_cast<std::uint32_t*>(&a_value) = _byteswap_ulong(*reinterpret_cast<std::uint32_t*>(&a_value));
    }
    if (!bWriteToBuffer || !buffer) {
        return Write(4, reinterpret_cast<const std::uint8_t*>(&a_value));
    }
    const std::uint32_t result = EnsureBufferSpace(4);
    if (result == 0) {
        WriteBuffer* buf = buffer;
        float* cur = static_cast<float*>(buf->curPtr);
        *cur = a_value;
        buf->curPtr = cur + 1;
    }
    return result;
}
