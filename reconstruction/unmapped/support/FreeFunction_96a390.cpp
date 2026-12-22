// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x96a390 Function96a390
// CI hash: 0x96a390 ?Function96a390@@YAXPEBURequest_96a390@@@Z
// Adapted bodies: none.
#include "FreeFunction_96a390.h"

// Apply a two-argument selection and mark the resulting cell.
void Function96a390(const Request_96a390* request)
{
    auto* grid = request->grid;
    if (grid && request->count == 2) {
        Select_96a390(grid, static_cast<std::int64_t>(request->args[0].number),
            static_cast<std::int64_t>(request->args[1].number));
        Refresh_96a390(grid);
        grid->groups[grid->row].cells[grid->column].marked = true;
    }
}
