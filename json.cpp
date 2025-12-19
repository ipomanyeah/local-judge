#include "json.hpp"
#include <fmt/core.h>

nlohmann::json j = {
  {"NAME", "ALICE"},
  {"AGE", 20},
  {"HELLO WORLD", 2010}
};

void PrintJSON(nlohmann::json& j) {
  fmt::println("{}\n", j.dump(2));
}

void WriteJSON(nlohmann::json& j) {
  
}

void ClearJSON() {

}

void RemoveJSONItem() {

}

void SetJSONItem(nlohmann::json& j) {
  
}

