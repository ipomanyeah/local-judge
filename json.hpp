#ifndef JSON_H
#define JSON_H

#include <nlohmann/json.hpp>

extern nlohmann::json j;

void PrintJSON(nlohmann::json& j);
void WriteJSON(nlohmann::json& j);
void ClearJSON(nlohmann::json& j);
void RemoveJSONItem(nlohmann::json& j);

#endif
