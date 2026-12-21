#include <Geode/Geode.hpp>
#include <Geode/utils/Keyboard.hpp>
#include "../globals.hpp"
#include "../utils.hpp"

// cceglview's mouse move and key callbacks are inlined as of 2.209 and cant be
// hooked anymore, so use geode's input events to find out when the user goes
// back to using a keyboard or mouse (touches are in CCTouchDispatcher.cpp)

$on_mod(Loaded) {
    geode::MouseMoveEvent().listen([](int32_t, int32_t) {
        g_isUsingController = false;
        return geode::ListenerResult::Propagate;
    }, geode::Priority::First).leak();

    geode::KeyboardInputEvent().listen([](geode::KeyboardInputData& data) {
        // controller buttons are sent through this event too
        if (!cl::utils::isControllerKey(data.key)) {
            g_isUsingController = false;
        }

        return geode::ListenerResult::Propagate;
    }, geode::Priority::First).leak();
}
