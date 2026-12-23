#bin/sh
meson setup build --buildtype=release --reconfigure
meson compile -C build
meson setup build_win64 --cross-file cross/win64-zig.ini --buildtype=release --reconfigure
meson compile -C build_win64
