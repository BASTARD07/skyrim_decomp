// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x1227650 ClassTypeLeaf1227650::QClassType
// CI hash: 0x1227650 ?QClassType@ClassTypeLeaf1227650@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf1227650.h"
const BSFixedString & ClassTypeLeaf1227650::QClassType()
{
    static BSFixedString typeString(kTypeName1227650);
    return typeString;
}
