// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1336bb0 bnet_bundle_dtor_1336bb0
// Adapted bodies: none
#include "FreeFunction_1336bb0.h"

// Implements bnet_bundle_dtor_1336bb0 matching the pinned binary behavior.
// bnet_bundle_dtor_1336bb0: GUESS(low)
static inline void bnet_bundle_dtor_1336bb0_clear_optional(char* engaged, void* value,
                                                           bnet_bundle_dtor_1336bb0_Cleanup cleanup) noexcept {
    if (*engaged != 0) {
        if (cleanup != nullptr) {
            cleanup(value);
        }
        *engaged = 0;
    }
}

// bnet_bundle_dtor_1336bb0: GUESS(low)
extern "C" void bnet_bundle_dtor_1336bb0(bnet_bundle_dtor_1336bb0_State* state) noexcept {
    bnet_bundle_dtor_1336bb0_clear_optional(&state->field_150, state, nullptr);
    bnet_bundle_dtor_1336bb0_clear_optional(&state->field_38, state, nullptr);
    bnet_bundle_dtor_1336bb0_clear_optional(&state->field_28, state, nullptr);
    bnet_bundle_dtor_1336bb0_clear_optional(&state->field_18, state, nullptr);
    bnet_bundle_dtor_1336bb0_clear_optional(&state->field_c, state, nullptr);
    bnet_bundle_dtor_1336bb0_clear_optional(&state->field_4, state, nullptr);
}
