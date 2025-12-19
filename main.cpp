#include <string>
#include <vector>
#include <filesystem>
#include <map>
#include <fmt/core.h>

#include "commands.hpp"
#include "json.hpp"

std::filesystem::path cwd = std::filesystem::current_path();
std::filesystem::path target = cwd / "judge";

std::vector<std::string> argurmentParsing (int argc, char *argv[]) {
  std::vector<std::string> argurmentStringVector;
  argurmentStringVector.reserve(argc);

  for (int i = 0; i < argc; i++) {
    argurmentStringVector.emplace_back(argv[i]);
  }

  return argurmentStringVector;
}

int argurmentHandling(std::vector<std::string>& argurmentStringVector) {
  if (argurmentStringVector.size() < 2) {
    return 0;
  }
  // 0 : no arg
  // -1: unknown arg
  static std::map<std::string, int> commands = {
    {"init", 1},
    {"clear", 2},
    {"run", 3},
    {"add", 4},
    {"remove", 5},
    {"set", 6},
  };

  std::map<std::string, int>::iterator it = commands.find(argurmentStringVector.at(1));
  if (it == commands.end()) {
    return -1;
  }

  return it->second;
}

int main(int argc, char *argv[]) {
  // judge init
  // judge clear
  // judge run judgecase
  // judge add judgecase
  // judge remove judgecase
  // judge set judgecase filename
  std::vector<std::string> argurmentStringVector = argurmentParsing(argc, argv);
  int commandId = argurmentHandling(argurmentStringVector);
  fmt::println("{}", commandId);
  commandList.at(commandId)(argurmentStringVector);
  PrintJSON(j);
}
