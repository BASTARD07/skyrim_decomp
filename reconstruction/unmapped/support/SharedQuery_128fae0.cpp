// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128fae0 SharedQuery_128fae0<1>::Run
// CI hash: 0x128fae0 ?Run@?$SharedQuery_128fae0@$00@@SA?AUQueryResult_128fae0@@XZ
// 0x128fc00 SharedQuery_128fae0<2>::Run
// CI hash: 0x128fc00 ?Run@?$SharedQuery_128fae0@$01@@SA?AUQueryResult_128fae0@@XZ
// Adapted bodies: none.
#include "SharedQuery_128fae0.h"

// Reads the value of the object that is found, or gives an empty result.
template <int Use>
QueryResult_128fae0 SharedQuery_128fae0<Use>::Run()
{
    std::shared_ptr<QuerySource_128fae0<Use>> source = Find();
    if (!source) {
        return QueryResult_128fae0();
    }
    return source->Read();
}

template QueryResult_128fae0 SharedQuery_128fae0<1>::Run();
template QueryResult_128fae0 SharedQuery_128fae0<2>::Run();
