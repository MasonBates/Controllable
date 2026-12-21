#pragma once
#include <Geode/modify/CCApplication.hpp>

class $modify(HookedCCApplication, cocos2d::CCApplication) {
<<<<<<< HEAD
    static void onModify(auto& self) {
        // geode replaces this function as well and never calls the original, so
        // this has to run before it or every input would get handled twice
        if (!self.setHookPriorityPre("cocos2d::CCApplication::updateControllerKeys", geode::Priority::First)) {
            geode::log::warn("Failed to set updateControllerKeys hook priority!");
        }
    }

=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
    void updateControllerKeys(CXBOXController* controller, int player);
};
