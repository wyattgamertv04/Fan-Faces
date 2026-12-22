# Fan Faces

A Geode mod for Geometry Dash 2.2091 (Android and Windows) by **WyattGamerTV**.

Open an online level, press **Face**, and pick a fan-made difficulty face.

> Early version, not tested yet. The face art belongs to its creators. Get their
> permission and credit them here before publishing this repo or its releases.

## Adding your own faces

1. Make a PNG with a transparent background, about 240 x 240 pixels.
2. Name it with only lowercase letters, numbers and `_`, such as `f_my_face.png`.
3. Put it in `resources/`.
4. Add a line to `src/Faces.hpp`: `{"f_my_face", "My Face", 5},` (the number is its stars).
5. Raise `version` in `mod.json`, then push.

Geode stores the images under this mod's ID, so they can't collide with the
game's sprites, texture packs or icon mods.
