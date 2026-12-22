// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioned63c0, Block_ed63c0, Evaluate_ed63c0, flags, reserved, payload, record, status, first, second, third: GUESS(low)
#pragma once

struct Block_ed63c0 {
    unsigned flags;
    unsigned reserved[3];
};

unsigned Evaluate_ed63c0(Block_ed63c0*, void*, void*, void*, Block_ed63c0*);

unsigned Functioned63c0(Block_ed63c0* payload, void* first, void* second, void* third);
