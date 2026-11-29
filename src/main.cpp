#include <Geode/Geode.hpp>
#include <CCLuaEngine.h>
#include <luabindings.hpp>

extern "C" {
    #include <lua.h>
    #include <lauxlib.h>
}

using namespace geode::prelude;
using namespace cocos2d;

$on_mod(Loaded) {
    auto engine = CCLuaEngine::defaultEngine();
    CCScriptEngineManager::sharedManager()->setScriptEngine(engine);

    log::info("membercatcousin's Cocos Lua engine initialized! :D");
}

namespace luabindings {
    bool executeFile(std::filesystem::path const& path) {
        if (!std::filesystem::exists(path)) {
            log::error(">>> [LUA ERROR]: File does not exist at {}", path.string());
            return false;
        }

        auto engine = CCLuaEngine::defaultEngine();
        if (!engine) {
            log::error(">>> [LUA ERROR]: Lua engine not available!");
            return false;
        }

        auto L = engine->getLuaStack()->getLuaState();

        if (luaL_dofile(L, path.string().c_str()) != 0) {
            const char* err = lua_tostring(L, -1);
            log::error(">>> [LUA FILE ERROR] {}: {}", path.filename().string(), err ? err : "unknown error");
            lua_pop(L, 1);
            return false;
        }

        return true;
    }

    bool executeString(std::string const& code) {
        auto engine = CCLuaEngine::defaultEngine();
        if (!engine) {
            log::error(">>> [LUA ERROR]: Lua engine not available!");
            return false;
        }

        auto L = engine->getLuaStack()->getLuaState();

        if (luaL_dostring(L, code.c_str()) != 0) {
            const char* err = lua_tostring(L, -1);
            log::error(">>> [LUA STRING ERROR]: {}", err ? err : "unknown error");
            lua_pop(L, 1);
            return false;
        }

        return true;
    }
}
