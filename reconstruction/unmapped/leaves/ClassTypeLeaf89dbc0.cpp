// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x89dbc0 ClassTypeLeaf89dbc0::QClassType
// CI hash: 0x89dbc0 ?QClassType@ClassTypeLeaf89dbc0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf89dbc0.h"
const BSFixedString & ClassTypeLeaf89dbc0::QClassType()
{
    static BSFixedString typeString(kTypeName89dbc0);
    return typeString;
}
