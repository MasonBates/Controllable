#pragma once
<<<<<<< HEAD
#include <Geode/Geode.hpp>
#include <optional>
#include <unordered_set>
=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
#include "enums.hpp"

using namespace controllable;

namespace cl {

class Manager : public cocos2d::CCObject {
    Manager();
public:
    static Manager& get();
    void init();

    // selection settings
    float m_selectionThickness;
    cocos2d::ccColor4B m_selectionColor;
    bool m_selectionIncludeShadow;
    SelectionOutlineType m_selectionOutlineType;

    // navigation settings
    float m_navigationCaretRepeatInterval;
    bool m_navigationReverseScroll;

    // controller settings
    float m_controllerTriggerDeadzone;
    float m_controllerJoystickDeadzone;

    // other settings
    bool m_otherRemoveGDIcons;
    ControllerDetectionType m_otherForceState;
    bool m_otherDebug;

    bool m_settingsChangedThisFrame;

    bool m_androidLauncherOutdated;
    bool m_failedToLoadShader;

    cocos2d::CCGLProgram* m_outlineShaderProgram;

    bool m_forceSelectionIncludeShadow;

    float m_editingTextRepeatTimer;
    float m_scrollTime;

<<<<<<< HEAD
    // unsnapped percentage of the geode::SliderNode being adjusted
    std::optional<float> m_sliderPercent;

    // recreated every frame
    geode::Ref<cocos2d::CCNode> m_outlineNode;

    // keys that have been passed on to gd and not released yet
    std::unordered_set<int> m_heldKeys;

=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
    // shader + settings stuff
    void updateSettings();
    void updateShaders();
    void createShaders();


    void update(float dt);

    // direction
    void pressDirection(GamepadDirection direction, bool allowFallback = true);
    void depressDirection(GamepadDirection direction);
    cocos2d::CCNode* attemptFindButton(Direction direction, cocos2d::CCRect rect, std::vector<cocos2d::CCNode*> buttons);

    // face buttons
    void pressButton(GamepadButton button, bool allowFallback = true);
    void depressButton(GamepadButton button, bool allowFallback = true);

    void fallbackToGD(GamepadButton button, GamepadDirection direction, bool down);
<<<<<<< HEAD
    void sendKeyToGD(cocos2d::enumKeyCodes key, bool down);
=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072

    void updateDrawNode();
};

}
