// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14c7a20 BSScript_IFunctionArguments::destroy_function_args_and_form_14c7a20
// Adapted bodies: none
#include "FreeFunction_14c7a20.h"

// Implements BSScript_IFunctionArguments::destroy_function_args_and_form_14c7a20 matching the pinned binary behavior.
// release_or_destroy_form_entry, table_store_leaf_dtor, release_member_entry: GUESS(low)

// Releases the member entry at the end of the argument pack.
void release_or_destroy_form_entry(void* a_entry);

// Destroys the base subobject of the argument pack.
void table_store_leaf_dtor(void* a_leaf) noexcept;

// Inline noexcept cleanup helper that wraps the member release call.
static inline void release_member_entry(void* a_entry) noexcept
{
    release_or_destroy_form_entry(a_entry);
}

// Destroys the member at offset 8, then runs the base destructor as a tail call.
extern "C" void destroy_function_args_and_form_14c7a20(void* a_self) noexcept
{
    release_member_entry(static_cast<char*>(a_self) + 8);
    table_store_leaf_dtor(a_self);
}
