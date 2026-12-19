// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x133bec0 _Ref_count_obj_BSPlatform__pagedContentSearch___dtor
// Adapted bodies: none
#include "FreeFunction_133bec0.h"

// Destroys the embedded paged content search object.
void _Ref_count_obj_BSPlatform__pagedContentSearch___dtor(RefCount133bec0* self)
{
    Base133bec0* body = &self->body;
    body->memberC.~MemberC133bec0();
    body->memberB.~MemberB133bec0();
    body->memberA.~MemberA133bec0();
    body->func.Tidy();
    body->~Base133bec0();
}
