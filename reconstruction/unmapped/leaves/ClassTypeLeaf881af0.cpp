// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x881af0 ClassTypeLeaf881af0::QClassType
// CI hash: 0x881af0 ?QClassType@ClassTypeLeaf881af0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf881af0.h"
const BSFixedString & ClassTypeLeaf881af0::QClassType()
{
    static BSFixedString typeString(kTypeName881af0);
    return typeString;
}
