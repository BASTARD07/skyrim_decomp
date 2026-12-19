// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x133bf30 _Ref_count_obj_BSPlatform__pagedPlayerContentSearch___dtor
// Adapted bodies: none
#include "FreeFunction_133bf30.h"

// Destroys the embedded paged player content search object.
void _Ref_count_obj_BSPlatform__pagedPlayerContentSearch___dtor(RefCount133bf30* self)
{
    Base133bf30* body = &self->body;
    body->memberB.~MemberB133bf30();
    body->memberA.~MemberA133bf30();
    body->func.Tidy();
    body->~Base133bf30();
}
