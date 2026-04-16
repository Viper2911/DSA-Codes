#include <iostream>
#include <map>
#include <sstream>

using namespace std;

string morseToText(const string& morseCode) {
    map<string, char> morseCodeDict = {
        { ".-", 'A' }, { "-...", 'B' }, { "-.-.", 'C' },
        { "-..", 'D' }, { ".", 'E' }, { "..-.", 'F' },
        { "--.", 'G' }, { "....", 'H' }, { "..", 'I' },
        { ".---", 'J' }, { "-.-", 'K' }, { ".-..", 'L' },
        { "--", 'M' }, { "-.", 'N' }, { "---", 'O' },
        { ".--.", 'P' }, { "--.-", 'Q' }, { ".-.", 'R' },
        { "...", 'S' }, { "-", 'T' }, { "..-", 'U' },
        { "...-", 'V' }, { ".--", 'W' }, { "-..-", 'X' },
        { "-.--", 'Y' }, { "--..", 'Z' },
        { "-----", '0' }, { ".----", '1' }, { "..---", '2' },
        { "...--", '3' }, { "....-", '4' }, { ".....", '5' },
        { "-....", '6' }, { "--...", '7' }, { "---..", '8' },
        { "----.", '9' }
    };

    stringstream ss(morseCode);
    string token;
    string result;

    while (ss >> token) {
        if (morseCodeDict.find(token) != morseCodeDict.end()) {
            result += morseCodeDict[token];
        } else if (token == "/") {
            result += " ";
        } else {
            result += '?';
        }
    }

    return result;
}

int main() {
    string morseInput;
    getline(cin, morseInput);

    string result = morseToText(morseInput);
    
    cout << "Corresponding English text: " << result << endl;

    return 0;
}
