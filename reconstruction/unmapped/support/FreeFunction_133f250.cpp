// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133f250 check_singleton_and_get_133f250
// Adapted bodies: none
#include "FreeFunction_133f250.h"

// Implements check_singleton_and_get_133f250 matching the pinned binary behavior.
extern "C" bool check_singleton_flag();

extern "C" void* Function12fc5f0();

extern "C" long long* check_singleton_and_get_133f250(long long* outPtr) {
    if (!check_singleton_flag()) { *outPtr = 0; return outPtr; }
    Function12fc5f0();
    char* readerBase = (char*)Function12fc5f0();
    long long* field = (long long*)(readerBase + 0x1a70);
    *outPtr = *field + 0x6b0;
    return outPtr;
}
