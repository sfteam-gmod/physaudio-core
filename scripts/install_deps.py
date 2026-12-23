links = ["https://github.com/Meow/gmodc.git", "https://github.com/ValveSoftware/steam-audio.git", "https://raw.githubusercontent.com/mackron/miniaudio/refs/heads/master/miniaudio.h"]
# todo
# in Stean Audio i need only .so/.lib for compilation (.dll/.so for runtime) and: phonon.h phonon_interface.h phonon_version.h
print("Todo! You need to install manually")
print("You need install Steam audio into deps/steam-audio from https://github.com/ValveSoftware/steam-audio/releases/download/v4.8.1/steamaudio_4.8.1.zip:")
print("""
    steam-audio
    ├── include
    │   ├── phonon.h
    │   ├── phonon_interfaces.h
    │   └── phonon_version.h
    ├── linux-x64
    │   └── libphonon.so
    └── windows-x64
        ├── phonon.dll
        └── phonon.lib
""")
print("Install miniaudio: curl https://raw.githubusercontent.com/mackron/miniaudio/refs/heads/master/miniaudio.h > deps/miniaudio/miniaudio.h")
print("And gmodc: git clone https://github.com/Meow/gmodc.git deps/gmodc")
