# Controllable
## v1.1.0
- Update to Geometry Dash 2.2091 and Geode v6
- The left joystick now moves the selection instead of the mouse
- Holding a direction keeps moving the selection, with settings for how long
to wait before and between each move
- Hold Y or R3 to scroll down, and X or L3 to scroll up
- Add support for Geode's new buttons, toggles, text inputs and sliders
- Replace Custom Keybinds support with support for GD and Geode keybinds in levels
- Draw the outline using Geode's overlay manager, so other mods' overlays no
longer disappear
- **For developers:** headers are now included without `include/`, for example
`<undefined0.controllable/Controllable.hpp>`

## v1.0.7
- Improve performance when scrolling through lists, opening new popups and going to new scenes
- Improve quality of codebase

## v1.0.6
- Improve API for other mods
- Fix grammar

## v1.0.5
- Add Steam Input detection and warn the user if it is enabled

## v1.0.4
- Fix history so when you return to a layer, the button you used to enter
becomes automatically selected
- Improve Soggy Mod compatibility!

## v1.0.3
- Add event based API for mods looking to simulate controller events

## v1.0.2
- Ensure disabled text inputs cannot be focused
- Add timing data logs in console

## v1.0.1
- Fix typos

## v1.0.0
- Initial release
