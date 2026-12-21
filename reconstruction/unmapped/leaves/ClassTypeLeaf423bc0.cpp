// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x423bc0 ClassTypeLeaf423bc0::QClassType
// CI hash: 0x423bc0 ?QClassType@ClassTypeLeaf423bc0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf423bc0.h"
const BSFixedString & ClassTypeLeaf423bc0::QClassType()
{
    static BSFixedString typeString(kTypeName423bc0);
    return typeString;
}
