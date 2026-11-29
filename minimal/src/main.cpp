
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(TuntematonMenu, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = CCMenu::create();
        menu->setPosition({0, 0});

        auto button = CCMenuItemLabel::create(
            CCLabelBMFont::create(
                "TUNTEMATON MENU",
                "bigFont.fnt"
            ),
            [](CCObject*) {
                FLAlertLayer::create(
                    "Tuntematon-menu",
                    "Tervetuloa Tuntematon-menuun!",
                    "OK"
                )->show();
            }
        );

        button->setPosition({0, 100});
        menu->addChild(button);

        this->addChild(menu);

        return true;
    }
};
