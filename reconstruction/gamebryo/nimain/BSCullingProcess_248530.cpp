// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: original reconstruction from the contributor-owned image; smart-pointer release helpers adapted from sibling sources declared in the header.
// Adapted bodies: NiPointer::~NiPointer, NiRefObject::DecRefCount (declared in header). NiRefObject is in the included gamebryo/nimain/NiRefObject.h; NiPointer is in the included gamebryo/nimain/NiPointer.h
// 0x248530 LocalMapCullingProcess::~LocalMapCullingProcess
#include "BSCullingProcess_248530.h"

// Destroys LocalMapCullingProcess members and base culling process in reverse member order.
LocalMapCullingProcess::~LocalMapCullingProcess()
{
}
