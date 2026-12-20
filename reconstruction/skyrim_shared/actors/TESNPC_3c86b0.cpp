// Source exposure: mixed (pinned image listing; member offsets read from the listing).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x3c86b0 TESNPC::Function3c86b0
#include "TESNPC_3c86b0.h"

// Returns the first layer whose tint index matches, or nullptr when the container is missing or no layer matches.
Layer3c86b0* TESNPC::Function3c86b0(std::uint16_t a_tint)
{
    Layer3c86b0* result = nullptr;
    if (container260) {
        const std::uint32_t count = container260->count;
        std::uint32_t index = 0;
        while (!result && index < count) {
            result = container260->entries[index]->tintIndex != a_tint ? result : container260->entries[index];
            ++index;
        }
    }
    return result;
}
