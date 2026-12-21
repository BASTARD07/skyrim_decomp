// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x88b420 ClassTypeLeaf88b420::QClassType
// CI hash: 0x88b420 ?QClassType@ClassTypeLeaf88b420@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf88b420.h"
const BSFixedString & ClassTypeLeaf88b420::QClassType()
{
    static BSFixedString typeString(kTypeName88b420);
    return typeString;
}
