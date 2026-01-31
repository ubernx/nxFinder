#include "chromeInjection.h"
#include "helpers.h"
#include <iostream>
#include <sstream>


const std::string UNKNOWN_COMMAND = "Unknown command: ";
const std::string INDICATOR       = "cmd: ";
const std::string MOTD =
    "Welcome to nxFinder, following commands are available:\n"
    "search\n"
    "youtube\n"
    "chatgpt\n"
    "gemini\n"
    "exit\n";


int main() {

    std::cout << MOTD << std::endl;

    while (true) {

        std::cout << INDICATOR;
        std::string userInput;
        std::getline(std::cin, userInput);

        if (userInput.empty()) continue;

        std::stringstream ss(userInput);
        std::string command;
        std::string request;

        std::getline(ss, command, WHITE_SPACE);
        std::getline(ss, request);

        command     = toLowerCase(command);
        auto pair   = commandMap.find(command);

        if (pair == commandMap.end()) {

            std::cout << UNKNOWN_COMMAND << command << std::endl;
            continue;

        }

        switch (pair->second) {

            case SEARCH:    openChromeSearch(SEARCH_COMMAND, request);
                break;

            case YOUTUBE:   openChromeSearch(YOUTUBE_COMMAND, request);
                break;

            case CHATGPT:   openChromeSearch(CHATGPT_COMMAND, request);
                break;

            case GEMINI:    openChromeSearch(GEMINI_COMMAND, request);
                break;

            case EXIT:      return 0;

        }

    }

}
