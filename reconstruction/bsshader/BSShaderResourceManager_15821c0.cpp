// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x15821c0 BSShaderResourceManager::Function15821c0
// CI hash: 0x15821c0 ?Function15821c0@BSShaderResourceManager@@QEAAPEAXIIPEAX0000@Z
// Adapted bodies: none
#include "BSShaderResourceManager_15821c0.h"

// Forwards its arguments to the helper function, padding the rest with zeros.
void* BSShaderResourceManager::Function15821c0(
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    void* a_arg6,
    void* a_arg7)
{
    return ForwardTarget1017EE0(a_arg1, a_arg2, a_arg7, a_arg3, a_arg4, a_arg5, nullptr, nullptr, nullptr, nullptr, a_arg6, nullptr, nullptr, nullptr, nullptr, nullptr);
}
