#pragma once
<<<<<<< HEAD
#include <Geode/Geode.hpp>
#include <chrono>
=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
#include "enums.hpp"

using namespace controllable;

namespace cl::utils {

extern std::unordered_map<std::string_view, std::chrono::time_point<std::chrono::steady_clock>> g_timers;

void clearCurrentButton();
void setCurrentButton(cocos2d::CCNode* node);

std::vector<cocos2d::CCNode*> gatherAllButtons(cocos2d::CCNode* node, bool allowSkipOffscreenChecks = true);
std::vector<cocos2d::CCNode*> gatherAllButtons(cocos2d::CCNode* node, bool important, bool doOffscreenChecks);
cocos2d::CCRect getNodeBoundingBox(cocos2d::CCNode* node);
cocos2d::CCRect createTryFocusRect(cocos2d::CCRect initialButtonRect, TryFocusRectType type, Direction direction);
cocos2d::CCNode* findMostImportantButton(std::vector<cocos2d::CCNode*>& buttons);

GamepadButton directionToButton(GamepadDirection direction);
Direction simplifyGamepadDirection(GamepadDirection direction);
bool directionIsSecondaryJoystick(GamepadDirection direction);

bool canFocus(cocos2d::CCNode* node, bool doOffscreenChecks);

bool isPlayingLevel();
bool isKeybindPopupOpen();

<<<<<<< HEAD
// whether this input should go to gd (or a keybind popup) instead of being used
// to navigate
bool shouldPassToGD(GamepadDirection direction);
bool shouldPassToGD(GamepadButton button);

bool isControllerKey(cocos2d::enumKeyCodes key);

=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
bool isNodeOffscreen(cocos2d::CCNode* node);
bool isNodeClipped(cocos2d::CCNode* node);

template <class T>
T findParentOfType(cocos2d::CCNode* node);

geode::Result<std::string_view> getSpriteNodeFrameName(cocos2d::CCSprite* sprite);

cocos2d::CCNode* findNavArrow(NavigationArrowType type);

bool interactWithFocusableElement(cocos2d::CCNode* node, FocusInteractionType interaction);

FocusableNodeType getFocusableNodeType(cocos2d::CCNode* node);
<<<<<<< HEAD
bool isSlider(cocos2d::CCNode* node);
float snapSliderPercent(geode::SliderNode* slider, float percent);

void moveTextCaret(cocos2d::enumKeyCodes key);
=======
bool buttonIsActuallySliderThumb(cocos2d::CCNode* button);
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072

bool shouldTreatParentAsImportant(cocos2d::CCNode* child);
bool shouldNotTreatAsPopup(cocos2d::CCNode* child);

bool isUsingController();

bool shouldForceIncludeShadow(cocos2d::CCNode* node);
bool shouldForceUseLegacySelection(cocos2d::CCNode* node);

bool textInputIsFromGeode(cocos2d::CCNode* node);

std::pair<cocos2d::CCPoint, cocos2d::CCPoint> getRectCorners(cocos2d::CCRect& rect);

void timeStart(std::string_view label);
long long timeEnd(std::string_view label);

}
