// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x122cac0 ClassTypeLeaf122cac0::QClassType
// CI hash: 0x122cac0 ?QClassType@ClassTypeLeaf122cac0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf122cac0.h"
const BSFixedString & ClassTypeLeaf122cac0::QClassType()
{
    static BSFixedString typeString(kTypeName122cac0);
    return typeString;
}
