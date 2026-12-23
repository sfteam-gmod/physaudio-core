#bin/sh
meson setup build --buildtype=release --reconfigure
meson compile -C build
