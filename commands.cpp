#include "commands.hpp"
#include "json.hpp"
#include <fmt/core.h>
#include <filesystem>

void CommandNoArgument(const Args&) {
  fmt::println("No argument");
}

void CommandInit(const Args&) {
  // Get target dir
  std::filesystem::path cwd = std::filesystem::current_path();
  std::filesystem::path target = cwd / "judgeDir/";
  // Already exists target
  if (std::filesystem::exists(target)) {
    fmt::println("Already exists {}", target.string());
  }
  // Failed to create directory
  if (!std::filesystem::create_directory(target)) {
    fmt::println("Failed to create {}", target.string());
  }
}

void CommandClear(const Args&) {
  
  fmt::println("clear");
}

void CommandRun(const Args&) {
  fmt::println("run");
}

void CommandAdd(const Args&) {
  
  fmt::println("add");
}

void CommandRemove(const Args&) {
  fmt::println("remove");
}

void CommandSet(const Args&) {
  fmt::println("set");
}

const std::array<CommandFn, 7> commandList = {
  CommandNoArgument,
  CommandInit,
  CommandClear,
  CommandRun,
  CommandAdd,
  CommandRemove,
  CommandSet
};
