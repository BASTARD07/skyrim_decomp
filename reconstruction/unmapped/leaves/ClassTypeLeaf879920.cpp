// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x879920 ClassTypeLeaf879920::QClassType
// CI hash: 0x879920 ?QClassType@ClassTypeLeaf879920@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf879920.h"
const BSFixedString & ClassTypeLeaf879920::QClassType()
{
    static BSFixedString typeString(kTypeName879920);
    return typeString;
}
