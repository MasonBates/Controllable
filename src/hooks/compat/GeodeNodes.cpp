#include "GeodeNodes.hpp"
#include "../../utils.hpp"
#include "../../globals.hpp"

void HookedGeodeButton::modify() {
    setUserObject("is-focusable"_spr, cocos2d::CCBool::create(true));
    setUserObject("is-button"_spr, cocos2d::CCBool::create(true));
}

void HookedGeodeToggler::modify() {
    setUserObject("is-focusable"_spr, cocos2d::CCBool::create(true));
    setUserObject("is-button"_spr, cocos2d::CCBool::create(true));
}

void HookedGeodeTextInput::modify() {
    setUserObject("is-focusable"_spr, cocos2d::CCBool::create(true));
    setUserObject("is-text-input"_spr, cocos2d::CCBool::create(true));

    // same as HookedCCTextInputNode::onClickTrackNode
    auto input = geode::cast::typeinfo_cast<geode::TextInput*>(static_cast<cocos2d::CCNode*>(this));
    if (!input) return;

    input->addFocusCallback("focus-listener"_spr, [input] {
        if (cl::utils::isPlayingLevel()) return;

        g_isEditingText = true;
        g_button = input;
    });

    input->addUnfocusCallback("unfocus-listener"_spr, [input] {
        if (cl::utils::isPlayingLevel()) return;

        if (g_button == input) {
            g_isEditingText = false;
        }
    });
}

void HookedGeodeSliderNode::modify() {
    setUserObject("is-focusable"_spr, cocos2d::CCBool::create(true));
    setUserObject("is-slider"_spr, cocos2d::CCBool::create(true));
}
