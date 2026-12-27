// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d64b0 serialize::bs_core_14d64b0
// Adapted bodies: none
#include "FreeFunction_14d64b0.h"

// Implements serialize::bs_core_14d64b0 matching the pinned binary behavior.
// bs_core_14d64b0: GUESS(medium); builds a string-typed variable from a source string
Variable bs_core_14d64b0(const void* a_first, const void* a_second);

// BSScriptFormRef_set: GUESS(medium); variable form-reference setter
void BSScriptFormRef_set(Variable* out, const BSFixedString& name);

// bs_core_14d64b0: GUESS(medium); builds a string-typed variable from a source string
Variable bs_core_14d64b0(const void* a_first, const void* a_second) {
    BSFixedString name(a_first, a_second);
    TypeInfo typeInfo = {};
    typeInfo._rawType = RawType::kString;
    Variable result(typeInfo);
    BSScriptFormRef_set(&result, name);
    return result;
}
