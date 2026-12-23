#include "phonon_version.h"
#include <gmodc/lua/interface.h>
#include <phonon.h>
#include <stdio.h>
#include <miniaudio.h>
/*
  This is the same example as the one present in the C++
  Gmod-Module-Base repository, except that this one is
  written in ANSI C.
*/

LUA_FUNCTION(my_function) {
  char str_out[64];
  char steamaudio[64];
  double number;

  if (lua_is_type(LUA, 1, TYPE_NUMBER)) {
    number = lua_get_number(LUA, 1);
    sprintf(str_out, "Thanks for the number, I like %f!", number);
    lua_push_string(LUA, str_out, 0);
    sprintf(steamaudio, "Steam Audio Version: %d.%d.%d",
            STEAMAUDIO_VERSION_MAJOR, STEAMAUDIO_VERSION_MINOR,
            STEAMAUDIO_VERSION_PATCH);
    lua_push_string(LUA, steamaudio, 0);
    return 2;
  }

  lua_push_string(LUA, "You didn't give me a number!", 0);

  return 1;
}

LUA_FUNCTION(teststeam) {
    IPLContextSettings ctxSettings = {};
    ctxSettings.version = STEAMAUDIO_VERSION;
    char buf[64];
    IPLContext ctx = NULL;
    IPLerror error = iplContextCreate(&ctxSettings, &ctx);
    if (error) {
        snprintf(buf, sizeof(buf), "Oops, error! %d", error);
        lua_push_string(LUA, buf, 0);
        return 1;
    }
    snprintf(buf, sizeof(buf), "Oops, error! %d = 0", error);
    lua_push_string(LUA, buf, 0);
    iplContextRelease(&ctx);
    return 1;
}

GMOD_MODULE_OPEN() {
  lua_push_special(LUA, LUA_SPECIAL_GLOB); // _G

  lua_push_string(LUA, "my_fun\0ction", 0);
  lua_push_cfunc(LUA, my_function);
  lua_set_table(LUA, -3);

  lua_push_string(LUA, "teststeam", 0);
  lua_push_cfunc(LUA, teststeam);
  lua_set_table(LUA, -3);

  return 0;
}

GMOD_MODULE_CLOSE() { return 0; }
