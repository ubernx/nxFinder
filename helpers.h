#include <string>
#include <unordered_map>

std::string toLowerCase(std::string str) {

    for (char& c : str) c = std::tolower(c);
    return str;

}


enum CommandType {

    SEARCH,
    YOUTUBE,
    CHATGPT,
    GEMINI,
    EXIT,

};

std::unordered_map<std::string, CommandType> commandMap = {

    {"search",  SEARCH},
    {"youtube", YOUTUBE},
    {"chatgpt", CHATGPT},
    {"gemini",  GEMINI},
    {"exit",    EXIT},

};