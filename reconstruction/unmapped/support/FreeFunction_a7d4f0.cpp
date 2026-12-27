// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa7d4f0 Json_Value::resolveReference_key_end_resolve_a7d4f0
// Adapted bodies: none
#include "FreeFunction_a7d4f0.h"

// Implements Json_Value::resolveReference_key_end_resolve_a7d4f0 matching the pinned binary behavior.
extern "C" JsonValue& resolveReference_key_end_resolve_a7d4f0(JsonValue* self, const std::string& key) {
    return self->resolveReference_key_end(key.data(), key.data() + key.length());
}
