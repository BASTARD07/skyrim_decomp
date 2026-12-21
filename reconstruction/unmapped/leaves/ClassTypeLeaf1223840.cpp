// Source exposure: mixed (binary-analysis shape; sibling-derived accessor pattern).
// Code origin: adapted from the cited sibling body; the type name is an external constant whose text is not reproduced.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// QClassType, typeString: SIBLING(fo4-private@1b765c70, author-permission)
// 0x1223840 ClassTypeLeaf1223840::QClassType
// CI hash: 0x1223840 ?QClassType@ClassTypeLeaf1223840@@SAAEBUBSFixedString@@XZ
#include "ClassTypeLeaf1223840.h"
const BSFixedString & ClassTypeLeaf1223840::QClassType()
{
    static BSFixedString typeString(kTypeName1223840);
    return typeString;
}
