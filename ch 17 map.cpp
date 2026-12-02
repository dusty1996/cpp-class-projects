#include <iostream>
#include <fstream>
#include <map>
#include <cctype>   

using namespace std;

int main() {
    map<char, char> codes = {
        {'A', '%'}, {'a', '9'}, {'B', '@'}, {'b', '#'}, {'C', '!'}, {'c', '$'},
        {'D', '1'}, {'d', '2'}, {'E', '3'}, {'e', '4'}, {'F', '5'}, {'f', '6'},
        {'G', '7'}, {'g', '8'}, {'H', '('}, {'h', ')'}, {'I', '['}, {'i', ']'},
        {'J', '{'}, {'j', '}'}, {'K', '+'}, {'k', '='}, {'L', '^'}, {'l', '~'},
        {'M', '<'}, {'m', '>'}, {'N', '/'}, {'n', '?'}, {'O', '|'}, {'o', ':'},
        {'P', ';'}, {'p', ','}, {'Q', '.'}, {'q', '`'}, {'R', '\''}, {'r', '"'},
        {'S', 'A'}, {'s', 'B'}, {'T', 'C'}, {'t', 'D'}, {'U', 'E'}, {'u', 'F'},
        {'V', 'G'}, {'v', 'H'}, {'W', 'I'}, {'w', 'J'}, {'X', 'K'}, {'x', 'L'},
        {'Y', 'M'}, {'y', 'N'}, {'Z', 'O'}, {'z', 'P'}
    };

    ifstream inputFile("C:\\Users\\wiim\\Desktop\\input.txt");
    ofstream outputFile("C:\\Users\\wiim\\Desktop\\encrypted.txt");




    if (!inputFile || !outputFile) {
        cerr << "Error opening file.\n";
        return 1;
    }

    char ch;
    while (inputFile.get(ch)) {
        if (codes.find(ch) != codes.end())
            outputFile.put(codes[ch]);
        else
            outputFile.put(ch);  // keep punctuation, spaces, etc.
    }

    inputFile.close();
    outputFile.close();
    cout << "File encrypted successfully into 'encrypted.txt'.\n";
    return 0;
}
