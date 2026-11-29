#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(TuntematonMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        FLAlertLayer::create(
            "Tuntematon-menu",
            "Tervetuloa Tuntematon-menuun!",
            "OK"
        )->show();

        return true;
    }
};
