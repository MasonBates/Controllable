<<<<<<< HEAD
#include <Geode/Geode.hpp>

=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
$on_mod(Loaded) {
    auto path = geode::Mod::get()->getResourcesDir();
    cocos2d::CCFileUtils::get()->addTexturePack({
        .m_id = "sliderfix"_spr,
<<<<<<< HEAD
        .m_paths = { path.string() }
=======
        .m_paths = { geode::utils::string::pathToString(path) }
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072
    });
}
