// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x1582570 BSShaderResourceManager::Function1582570
// CI hash: 0x1582570 ?Function1582570@BSShaderResourceManager@@QEAAPEAXIIPEAX0000@Z
// Adapted bodies: none
#include "BSShaderResourceManager_1582570.h"

// Forwards its arguments to the helper function, padding the rest with zeros.
void* BSShaderResourceManager::Function1582570(
    std::uint32_t a_arg1,
    std::uint32_t a_arg2,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    void* a_arg6,
    void* a_arg7)
{
    return ForwardTarget10177B0(a_arg1, a_arg2, a_arg7, a_arg3, a_arg4, a_arg5, nullptr, nullptr, nullptr, nullptr, a_arg6, nullptr, nullptr, nullptr, nullptr, nullptr);
}
