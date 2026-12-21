#include "Controller.hpp"
#include "ControllableManager.hpp"

using namespace controllable;

GamepadDirection Controller::directionJustPressed() {
    if (m_lastDirection != directionPressed()) return directionPressed();
    return GamepadDirection::None;
}

GamepadDirection Controller::directionJustReleased() {
    if (m_lastDirection != directionPressed()) return m_lastDirection;
    return GamepadDirection::None;
}

GamepadButton Controller::gamepadButtonJustPressed() {
    if (m_lastGamepadButton != gamepadButtonPressed()) return gamepadButtonPressed();
    return GamepadButton::None;
}

GamepadButton Controller::gamepadButtonJustReleased() {
    if (m_lastGamepadButton != gamepadButtonPressed()) return m_lastGamepadButton;
    return GamepadButton::None;
}

GamepadDirection Controller::directionPressed() {
    // d-pad
    if (m_state.m_buttonUp) return GamepadDirection::Up;
    if (m_state.m_buttonDown) return GamepadDirection::Down;
    if (m_state.m_buttonLeft) return GamepadDirection::Left;
    if (m_state.m_buttonRight) return GamepadDirection::Right;

    // 0 to 1
    float deadzone = cl::Manager::get().m_controllerJoystickDeadzone;

    // joystick
    auto left = joystickDirection(
        m_state.m_joyLeftX, m_state.m_joyLeftY, deadzone,
        GamepadDirection::JoyUp, GamepadDirection::JoyDown,
        GamepadDirection::JoyLeft, GamepadDirection::JoyRight
    );
    if (left != GamepadDirection::None) return left;

    return joystickDirection(
        m_state.m_joyRightX, m_state.m_joyRightY, deadzone,
        GamepadDirection::SecondaryJoyUp, GamepadDirection::SecondaryJoyDown,
        GamepadDirection::SecondaryJoyLeft, GamepadDirection::SecondaryJoyRight
    );
}

GamepadDirection Controller::joystickDirection(
    float x, float y, float deadzone,
    GamepadDirection up, GamepadDirection down, GamepadDirection left, GamepadDirection right
) {
    bool held = m_lastDirection == up || m_lastDirection == down
        || m_lastDirection == left || m_lastDirection == right;

    // once a direction is held it has to come back a bit further to be let go,
    // else resting the joystick right on the deadzone would press it over and
    // over
    float threshold = held ? deadzone * .75f : deadzone;
    float absX = std::abs(x);
    float absY = std::abs(y);
    if (std::max(absX, absY) <= threshold) return GamepadDirection::None;

    // same with diagonals, keep the held direction unless the other axis is
    // clearly stronger
    if (held) {
        bool vertical = m_lastDirection == up || m_lastDirection == down;
        float along = vertical ? (m_lastDirection == up ? y : -y) : (m_lastDirection == right ? x : -x);
        float across = vertical ? absX : absY;
        if (along > threshold && across < along * 1.3f) return m_lastDirection;
    }

    if (absY >= absX) return y > 0.f ? up : down;
    return x > 0.f ? right : left;
}

GamepadButton Controller::gamepadButtonPressed() {
    if (m_state.m_buttonA) return GamepadButton::A;
    if (m_state.m_buttonB) return GamepadButton::B;
    if (m_state.m_buttonX) return GamepadButton::X;
    if (m_state.m_buttonY) return GamepadButton::Y;
    if (m_state.m_buttonStart) return GamepadButton::Start;
    if (m_state.m_buttonSelect) return GamepadButton::Select;
    if (m_state.m_buttonL) return GamepadButton::L;
    if (m_state.m_buttonR) return GamepadButton::R;
    if (m_state.m_buttonZL) return GamepadButton::ZL;
    if (m_state.m_buttonZR) return GamepadButton::ZR;
    if (m_state.m_buttonUp) return GamepadButton::Up;
    if (m_state.m_buttonDown) return GamepadButton::Down;
    if (m_state.m_buttonLeft) return GamepadButton::Left;
    if (m_state.m_buttonRight) return GamepadButton::Right;
    if (m_state.m_joyLeft) return GamepadButton::JoyLeft;
    if (m_state.m_joyRight) return GamepadButton::JoyRight;

    return GamepadButton::None;
}

cocos2d::CCPoint Controller::getLeftJoystick() {
    return { m_state.m_joyLeftX, m_state.m_joyLeftY };
}

cocos2d::CCPoint Controller::getRightJoystick() {
    return { m_state.m_joyRightX, m_state.m_joyRightY };
}
