// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// 0xc72500 XmlTagfileWriter_c72160::WriteObjectNow
// CI hash: 0xc72500 ?WriteObjectNow@XmlTagfileWriter_c72160@@QEAAXAEBVDataObject_c70790@@AEAVhkOstream@@@Z
// Adapted bodies: none
// kStringType, object, values, stream, member, tag, indent, array, i: GUESS(low)
#include "ObjectMembers_c72500.h"

namespace
{
    constexpr int kStringType = 10;
}

// Writes each member that has a value as an element of its own, one level deeper than the object.
void XmlTagfileWriter_c72160::WriteObjectNow(const DataObject_c70790& a_object, hkOstream& a_stream)
{
    // guess: the merged headers split the object, the writer and the stream into a class and a view of it; the views add no data.
    const ObjectMembers_c72500&       object = static_cast<const ObjectMembers_c72500&>(a_object);
    XmlValueWriter_c6ffb0<Objc70340>& values = static_cast<XmlValueWriter_c6ffb0<Objc70340>&>(*this);
    Streamc70340&                     stream = static_cast<Streamc70340&>(a_stream);

    indentation.Extend();
    for (int i = object.FirstMember(); object.IsMember(i); i = object.NextMember(i)) {
        const Objc70340 member = object.GetMember(i);
        if (!HasXmlMemberValue(member)) {
            continue;
        }
        if (IsTuple(member) || IsArray(member)) {
            const char* const tag = IsTuple(member) ? g_tupleTag : g_elementsName;
            const Arrayc70340 array = member.Array();
            const char* const indent = indentation.text._data;
            stream.printf(g_openArrayFormat, indent, tag, object.GetMemberName(i), array.GetSize());
            values.WriteValue(member, stream);
            stream.printf(g_closeTagFormat, tag);
        } else {
            const char* const tag = g_elementTags[member.GetType()];
            if (member.GetType() == kStringType && !member.AsString()) {
                const char* const indent = indentation.text._data;
                stream.printf(g_nullMemberFormat, indent, object.GetMemberName(i));
            } else {
                const char* const indent = indentation.text._data;
                stream.printf(g_openMemberFormat, indent, tag, object.GetMemberName(i));
                values.WriteValue(member, stream);
                stream.printf(g_closeTagFormat, tag);
            }
        }
    }
    indentation.Shorten();
}
