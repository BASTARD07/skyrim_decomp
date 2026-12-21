// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x88b390 ClassTypeLeaf88b390::QClassType
// CI hash: 0x88b390 ?QClassType@ClassTypeLeaf88b390@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf88b390.h"
const BSFixedString & ClassTypeLeaf88b390::QClassType()
{
    static BSFixedString typeString(kTypeName88b390);
    return typeString;
}
