// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x87f610 ClassTypeLeaf87f610::QClassType
// CI hash: 0x87f610 ?QClassType@ClassTypeLeaf87f610@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf87f610.h"
const BSFixedString & ClassTypeLeaf87f610::QClassType()
{
    static BSFixedString typeString(kTypeName87f610);
    return typeString;
}
