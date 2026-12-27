// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14972f0 bsscript_form_variant_destruct_14972f0
// Adapted bodies: none
#include "FreeFunction_14972f0.h"

// Implements bsscript_form_variant_destruct_14972f0 matching the pinned binary behavior.
extern "C" void destruct_form_variant(SimpleValue* value);

// bsscript_form_variant_destruct_14972f0: GUESS(low)
extern "C" void bsscript_form_variant_destruct_14972f0(SimpleValue* value, void* objectHandle) {
    destruct_form_variant(value);
    value->valueType = 1;
    value->payload = objectHandle;
}
