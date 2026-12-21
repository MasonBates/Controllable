#pragma once
<<<<<<< HEAD
#include <Geode/Geode.hpp>
=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
#include <RenderTexture.hpp>
#include <NodeIdentification.hpp>
#include "enums.hpp"

using namespace controllable;

extern geode::Ref<cocos2d::CCNode> g_button;
extern ni::FullIdentification g_lastButton;
extern std::vector<ni::FullIdentification> g_history;

extern bool g_isAdjustingSlider;
extern bool g_isEditingText;
extern bool g_isUsingController;

extern DebugInformation g_debugInformation;
<<<<<<< HEAD
=======

extern cocos2d::SEL_SCHEDULE g_ckCallback;
extern cocos2d::CCObject* g_ckTarget;
extern bool g_startCKCallback;
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
