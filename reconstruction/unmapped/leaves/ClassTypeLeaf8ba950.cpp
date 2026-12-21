// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x8ba950 ClassTypeLeaf8ba950::QClassType
// CI hash: 0x8ba950 ?QClassType@ClassTypeLeaf8ba950@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf8ba950.h"
const BSFixedString & ClassTypeLeaf8ba950::QClassType()
{
    static BSFixedString typeString(kTypeName8ba950);
    return typeString;
}
