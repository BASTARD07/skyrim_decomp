// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base_125b6c0, Record_125b6c0, Initialize_125b6c0, Release_125b6c0, Configure_125b6c0: GUESS(low)
#pragma once

struct Base_125b6c0;
struct Record_125b6c0;
void Initialize_125b6c0(Base_125b6c0* base);
extern "C" void Release_125b6c0(Base_125b6c0* base);
void Configure_125b6c0(Record_125b6c0* record, unsigned first, unsigned second, void* data);

struct Base_125b6c0
{
    inline Base_125b6c0() { Initialize_125b6c0(this); }
    inline ~Base_125b6c0() { Release_125b6c0(this); }
};

struct Record_125b6c0 : Base_125b6c0
{
    Record_125b6c0(unsigned first, unsigned second, void* data);
};
