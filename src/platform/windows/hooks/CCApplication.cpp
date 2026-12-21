#include "CCApplication.hpp"

void HookedCCApplication::updateControllerKeys(CXBOXController* controller, int player) {
    // gd moves the mouse with the left joystick using these, but the joysticks
    // navigate instead (and the mouse moving would stop the controller from
    // being used)
    m_bMouseControl = false;
    m_obLeftThumb = cocos2d::CCPointZero;
    m_obRightThumb = cocos2d::CCPointZero;
}
