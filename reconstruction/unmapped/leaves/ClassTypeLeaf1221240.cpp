// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x1221240 ClassTypeLeaf1221240::QClassType
// CI hash: 0x1221240 ?QClassType@ClassTypeLeaf1221240@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf1221240.h"
const BSFixedString & ClassTypeLeaf1221240::QClassType()
{
    static BSFixedString typeString(kTypeName1221240);
    return typeString;
}
