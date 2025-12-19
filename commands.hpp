#ifndef COMMANDS_H
#define COMMANDS_H

#include <array>
#include <string>
#include <functional>

using Args = std::vector<std::string>;
using CommandFn = std::function<void(const Args&)>;

extern const std::array<CommandFn, 7> commandList;

  // judge init
  // judge clear
  // judge run judgecase
  // judge add judgecase
  // judge remove judgecase
  // judge set judgecase filename

enum CommandID {
  CMD_NO_ARGUMENT,
  CMD_INIT,
  CMD_CLEAR,
  CMD_RUN,
  CMD_ADD,
  CMD_REMOVE,
  CMD_SET
};

#endif
