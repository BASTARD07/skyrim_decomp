// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x87d0e0 ClassTypeLeaf87d0e0::QClassType
// CI hash: 0x87d0e0 ?QClassType@ClassTypeLeaf87d0e0@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf87d0e0.h"
const BSFixedString & ClassTypeLeaf87d0e0::QClassType()
{
    static BSFixedString typeString(kTypeName87d0e0);
    return typeString;
}
