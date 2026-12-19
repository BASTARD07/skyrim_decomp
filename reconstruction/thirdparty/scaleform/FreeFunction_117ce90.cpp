// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x117ce90 DestroyArena
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_117ce90.h"

// Destroys and frees an arena slot under lock.
std::uint32_t DestroyArena(Function117ce90Root* root, std::size_t arenaId)
{
    GLock::Locker guard(&root->lock);
    if (root->IsValidArena(arenaId)) {
        root->arenas[arenaId - 1]->~Function117ce90Arena();
        root->allocator.Free(root->arenas[arenaId - 1], 0x168u);
        root->arenas[arenaId - 1] = nullptr;
        return 0;
    }
    // The target reads through a null pointer on this path, which faults for an invalid arena id.
    return *static_cast<const std::uint32_t*>(nullptr);
}
