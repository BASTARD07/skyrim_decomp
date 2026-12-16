// Source exposure: mixed (image RTTI; CrashLogger PDB names and sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x98d9b0 KinectUserEventData::`scalar deleting destructor'
// CI hash: 0x98d9b0 ??_GKinectUserEventData@@UEAAPEAXI@Z
// 0x98eaf0 KinectUserEventData::~KinectUserEventData
// CI hash: 0x98eaf0 ??1KinectUserEventData@@UEAA@XZ
// Adapted bodies: none
#include "KinectUserEventData_98d9b0.h"

// Releases both strings, last member first. The scalar deleting destructor at 0x98d9b0 also frees the 0x20-byte object.
KinectUserEventData::~KinectUserEventData() {}
