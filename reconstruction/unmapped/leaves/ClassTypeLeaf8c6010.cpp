// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8c6010 ClassTypeLeaf8c6010::QClassType
// CI hash: 0x8c6010 ?QClassType@ClassTypeLeaf8c6010@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8c6010.h"
const BSFixedString & ClassTypeLeaf8c6010::QClassType()
{
    static BSFixedString typeString(kTypeName8c6010);
    return typeString;
}
