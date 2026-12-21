// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original declarations of the classes the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocationFactory, IAIWorldLocation: EXE_RTTI
// InterfaceType: GUESS(medium)
#pragma once

class IAIWorldLocation;

// The manager the AI world locations register with. Its bases, storage and functions are not declared here.
class BGSAIWorldLocationFactory
{
public:
    typedef IAIWorldLocation InterfaceType;
};
