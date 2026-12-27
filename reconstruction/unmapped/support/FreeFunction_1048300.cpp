// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1048300 bhkEntity::setFilterBits_1048300
// Adapted bodies: none
#include "FreeFunction_1048300.h"

// Implements bhkEntity::setFilterBits_1048300 matching the pinned binary behavior.
// Forward declaration of the helper at 0x14066cea0.
extern "C" void Function66cea0(void* entity, int filterBits);

// setFilterBits_1048300: GUESS(low)
extern "C" void setFilterBits_1048300(bhkEntity* entity, int filterBits) {
    hkBaseObject_67f706b6* obj = entity->HavokObject_10;
    char* sub = (obj != nullptr) ? reinterpret_cast<char*>(obj) + 0x20 : nullptr;
    std::uint32_t filter = 0;
    if (obj != nullptr) {
        if (sub != nullptr) {
            filter = *reinterpret_cast<std::uint32_t*>(sub + 0x2c);
        }
    }
    std::uint32_t high = static_cast<std::uint32_t>(filterBits) << 16;
    Function66cea0(entity, static_cast<int>(high | (filter & 0xffffu)));
}
