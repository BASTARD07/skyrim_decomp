// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8d2090 ClassTypeLeaf8d2090::QClassType
// CI hash: 0x8d2090 ?QClassType@ClassTypeLeaf8d2090@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8d2090.h"
const BSFixedString & ClassTypeLeaf8d2090::QClassType()
{
    static BSFixedString typeString(kTypeName8d2090);
    return typeString;
}
