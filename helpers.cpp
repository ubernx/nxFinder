module;

#include <string>
#include <unordered_map>

export module helpers;

export std::string toLowerCase(std::string str) {

    for (char& c : str) c = std::tolower(c);
    return str;

}


export enum CommandType {

    SEARCH,
    YOUTUBE,
    CHATGPT,
    GEMINI,
    EXIT,

};

export std::unordered_map<std::string, CommandType> commandMap = {

    {"search",  SEARCH},
    {"youtube", YOUTUBE},
    {"chatgpt", CHATGPT},
    {"gemini",  GEMINI},
    {"exit",    EXIT},

};