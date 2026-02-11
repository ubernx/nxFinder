module;

#include <windows.h>
#include <string>

export module chromeInjection;

const std::string YOUTUBE_SEARCH_URL    = "https://www.youtube.com/results?search_query=";
const std::string GOOGLE_SEARCH_URL     = "https://www.google.com/search?q=";
const std::string CHATGPT_SEARCH_URL    = "https://www.chatgpt.com/?q=";
const std::string GEMINI_SEARCH_URL     = "https://gemini.google.com/app?q=";

export inline const std::string YOUTUBE_COMMAND       = "youtube";
export inline const std::string SEARCH_COMMAND        = "search";
export inline const std::string CHATGPT_COMMAND       = "chatgpt";
export inline const std::string GEMINI_COMMAND        = "gemini";

const LPCSTR IP_OPERATION               = "open";
const LPCSTR IP_FILE                    = "chrome.exe";
export inline const char WHITE_SPACE                  = ' ';
const char PLUS                         = '+';

std::string urlEncode(const std::string& s) {

    std::string out;
    out.reserve(s.size());
    for (char c : s) c == WHITE_SPACE ? out += PLUS : out += c;
    return out;

}

export inline void openChromeSearch(const std::string& type, const std::string& query) {
    std::string baseUrl;

         if (type == YOUTUBE_COMMAND)   baseUrl = YOUTUBE_SEARCH_URL;
    else if (type == SEARCH_COMMAND)    baseUrl = GOOGLE_SEARCH_URL;
    else if (type == CHATGPT_COMMAND)   baseUrl = CHATGPT_SEARCH_URL;
    else if (type == GEMINI_COMMAND)    baseUrl = GEMINI_SEARCH_URL;
    else return;



    std::string encoded = urlEncode(query);
    std::string finalUrl = baseUrl + encoded;

    ShellExecuteA(
        NULL,
        IP_OPERATION,
        IP_FILE,
        finalUrl.c_str(),
        NULL,
        SW_SHOWNORMAL
    );
}
