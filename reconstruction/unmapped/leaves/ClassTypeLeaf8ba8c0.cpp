// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8ba8c0 ClassTypeLeaf8ba8c0::QClassType
// CI hash: 0x8ba8c0 ?QClassType@ClassTypeLeaf8ba8c0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8ba8c0.h"
const BSFixedString & ClassTypeLeaf8ba8c0::QClassType()
{
    static BSFixedString typeString(kTypeName8ba8c0);
    return typeString;
}
