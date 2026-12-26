// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemFileAsyncFunctor: EXE_RTTI
// LooseFileAsyncFunctor: GUESS(low); the image names this class FunctorType, nested in LooseFileAsyncBase
#pragma once

class BSSystemFileAsyncFunctor
{
public:
    virtual ~BSSystemFileAsyncFunctor();  // 00, 0xebff20
};

class LooseFileAsyncFunctor : public BSSystemFileAsyncFunctor
{
public:
    ~LooseFileAsyncFunctor() override;  // compared: 0xed54f0
};
