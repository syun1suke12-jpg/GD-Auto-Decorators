#include <Geode/Geode.hpp>

using namespace geode::prelude;

// Minimal loader test. This does not modify levels and does not yet
// implement the in-editor theme picker or decoration placement.
$on_mod(Loaded) {
    log::info("GD Auto Decorator v0.1.1 loaded on Geode.");
}
