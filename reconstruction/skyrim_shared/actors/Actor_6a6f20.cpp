// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6a6f20 Actor::Function6a6f20
// Adapted bodies: none
#include "Actor_6a6f20.h"

bool Actor::Function6a6f20(std::uint64_t a2, std::uint64_t a3, std::uint64_t a4, std::uint64_t a5)
{
    ThreadTagScope6a6f20 scope(0x4E);
    Local6a6f20 local = g_global31DF208->Function4d75a0(a2, a3, a4);
    bool result;
    {
        ThreadTagScope6a6f20 scope2(0x4E);
        result = GetActorMover()->Function792160(&local, a5);
    }
    return result;
}
