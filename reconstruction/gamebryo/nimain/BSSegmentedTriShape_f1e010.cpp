// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing
// 0xf1e010 BSSegmentedTriShape::~BSSegmentedTriShape
// 0xf1e490 BSSegmentedTriShape::dtor_deleting
// CI hash: 0xf1e490 ??_GBSSegmentedTriShape@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSegmentedTriShape_f1e010.h"

// The constructor emits the class vftable and with it the scalar deleting destructor, which
// inlines the destructor below.
BSSegmentedTriShape::BSSegmentedTriShape()
{
}

// Returns the segment block to the pool; the base destructor runs after.
BSSegmentedTriShape::~BSSegmentedTriShape()
{
    ReleaseBlockToPool(segments);
}
