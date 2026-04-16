#include <iostream>
#include <map>
#include <string>
#include <sstream>
using namespace std;

const char* morseCodeMap[36][2] = {
    {"A", ".-"}, {"B", "-..."}, {"C", "-.-."}, {"D", "-.."},
    {"E", "."}, {"F", "..-."}, {"G", "--."}, {"H", "...."},
    {"I", ".."}, {"J", ".---"}, {"K", "-.-"}, {"L", ".-.."},
    {"M", "--"}, {"N", "-."}, {"O", "---"}, {"P", ".--."},
    {"Q", "--.-"}, {"R", ".-."}, {"S", "..."}, {"T", "-"},
    {"U", "..-"}, {"V", "...-"}, {"W", ".--"}, {"X", "-..-"},
    {"Y", "-.--"}, {"Z", "--.."},
    
    {"0", "-----"}, {"1", ".----"}, {"2", "..---"},
    {"3", "...--"}, {"4", "....-"}, {"5", "....."},
    {"6", "-...."}, {"7", "--..."}, {"8", "---.."},
    {"9", "----."}
};

const char* getMorseCode(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return morseCodeMap[ch - 'A'][1];
    }
    if (ch >= '0' && ch <= '9') {
        return morseCodeMap[ch - '0' + 26][1];
    }

    return ""; 
}

void convertToMorse(const string& input) {
    for (char ch : input) {
        if (ch == ' ') {
            cout << "/"; 
        } else {
            const char* morse = getMorseCode(ch);
            if (morse[0] != '\0') { 
                cout << morse;
            }
        }
    }
}

int main() {
    string s;
    getline(cin, s); 
    
    cout << "Morse Code: ";
    convertToMorse(s);
    
    cout << endl;
    
    return 0;
}