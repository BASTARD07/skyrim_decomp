// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x879650 ClassTypeLeaf879650::QClassType
// CI hash: 0x879650 ?QClassType@ClassTypeLeaf879650@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf879650.h"
const BSFixedString & ClassTypeLeaf879650::QClassType()
{
    static BSFixedString typeString(kTypeName879650);
    return typeString;
}
