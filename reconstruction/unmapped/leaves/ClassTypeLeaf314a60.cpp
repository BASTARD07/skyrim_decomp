// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x314a60 ClassTypeLeaf314a60::QClassType
// CI hash: 0x314a60 ?QClassType@ClassTypeLeaf314a60@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf314a60.h"
const BSFixedString & ClassTypeLeaf314a60::QClassType()
{
    static BSFixedString typeString(kTypeName314a60);
    return typeString;
}
