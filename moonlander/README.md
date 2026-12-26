# Moonlander

QMK port of the Corne/Link layout (the Moonlander runs QMK, not ZMK). To build,
copy this folder into a QMK checkout and compile:

    cp -r moonlander <qmk_firmware>/keyboards/zsa/moonlander/keymaps/mine
    cd <qmk_firmware> && make zsa/moonlander:mine

To flash, press the reset pinhole and load the .bin with Keymapp or `qmk flash`.
