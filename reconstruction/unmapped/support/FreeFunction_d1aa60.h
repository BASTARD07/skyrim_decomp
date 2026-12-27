// Source exposure: binary-analysis (the pinned image listing; this project's header of 0xd1a910).
// Code origin: adapted from this project's reconstruction of 0xd1a910 (unmapped/support/FreeFunction_d1a910) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond1aa60, Queue_cf6f90, Node_cf6c80: GUESS(low)
// Obj_d1a910, Queue_d1a910, Node_d1a910, HashMap_d1a910, Value_d1a910: from unmapped/support/FreeFunction_d1a910.h, labelled there
#pragma once

#include "FreeFunction_d1a910.h"

void Queue_cf6f90(Queue_d1a910* a_queue, Node_d1a910* a_node);  // callee at 0xcf6f90
void Node_cf6c80(Node_d1a910* a_node);                          // callee at 0xcf6c80

void Functiond1aa60(Obj_d1a910* self, Queue_d1a910* queue);  // compared: 0xd1aa60
