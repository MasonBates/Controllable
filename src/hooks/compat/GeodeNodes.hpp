#pragma once
#include <Geode/Geode.hpp>
#include <alphalaneous.alphas_geode_utils/ObjectModify.hpp>

// geode's own ui nodes dont inherit from ccmenuitem or cctextinputnode, so none
// of the other hooks mark them as focusable

class $nodeModify(HookedGeodeButton, geode::Button) {
    void modify();
};

class $nodeModify(HookedGeodeToggler, geode::Toggler) {
    void modify();
};

class $nodeModify(HookedGeodeTextInput, geode::TextInput) {
    void modify();
};

class $nodeModify(HookedGeodeSliderNode, geode::SliderNode) {
    void modify();
};
