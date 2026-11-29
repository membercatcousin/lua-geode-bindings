#include <Geode/Geode.hpp>

extern "C" {
    #include <lua.h>
    #include <lauxlib.h>
}

static int lua_log_info(lua_State* L) {
    const char* msg = luaL_checkstring(L, 1);
    geode::log::info("{}", msg);
    return 0;
}

static int lua_log_warn(lua_State* L) {
    const char* msg = luaL_checkstring(L, 1);
    geode::log::warn("{}", msg);
    return 0;
}

static int lua_log_error(lua_State* L) {
    const char* msg = luaL_checkstring(L, 1);
    geode::log::error("{}", msg);
    return 0;
}

static int lua_log_debug(lua_State* L) {
    const char* msg = luaL_checkstring(L, 1);
    geode::log::debug("{}", msg);
    return 0;
}

void registerLogTable(lua_State* L) {
    lua_newtable(L);

    lua_pushcfunction(L, lua_log_info);
    lua_setfield(L, -2, "info");

    lua_pushcfunction(L, lua_log_error);
    lua_setfield(L, -2, "error");

    lua_pushcfunction(L, lua_log_warn);
    lua_setfield(L, -2, "warn");

    lua_pushcfunction(L, lua_log_debug);
    lua_setfield(L, -2, "debug");

    lua_setglobal(L, "log");
}
