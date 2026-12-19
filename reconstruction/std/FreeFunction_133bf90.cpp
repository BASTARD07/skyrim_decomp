// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x133bf90 _Ref_count_obj_BSPlatform__pagedPlayerContentSearchBundles___dtor
// Adapted bodies: none
#include "FreeFunction_133bf90.h"

// Destroys the embedded paged player content search bundles object.
void _Ref_count_obj_BSPlatform__pagedPlayerContentSearchBundles___dtor(RefCount133bf90* self)
{
    Base133bf90* body = &self->body;
    body->memberB.~MemberB133bf90();
    body->memberA.~MemberA133bf90();
    body->func.Tidy();
    body->~Base133bf90();
}
