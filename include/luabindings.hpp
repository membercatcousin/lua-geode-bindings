#pragma once

#include <filesystem>
#include <string>
#include <Geode/DefaultInclude.hpp>

#ifdef GEODE_IS_WINDOWS
#ifdef LUABINDINGS_EXPORTING
#define LUABINDINGS_DLL __declspec(dllexport)
#else
#define LUABINDINGS_DLL __declspec(dllimport)
#endif
#else
#define LUABINDINGS_DLL __attribute__((visibility("default")))
#endif

namespace luabindings {
    LUABINDINGS_DLL bool executeFile(std::filesystem::path const& path);
    LUABINDINGS_DLL bool executeString(std::string const& code);
}
