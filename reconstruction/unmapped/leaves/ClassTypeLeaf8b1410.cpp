// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8b1410 ClassTypeLeaf8b1410::QClassType
// CI hash: 0x8b1410 ?QClassType@ClassTypeLeaf8b1410@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8b1410.h"
const BSFixedString & ClassTypeLeaf8b1410::QClassType()
{
    static BSFixedString typeString(kTypeName8b1410);
    return typeString;
}
