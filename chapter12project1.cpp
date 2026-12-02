#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream jokeFile("joke.txt");
    ifstream punchFile("punchline.txt");

    if (!jokeFile || !punchFile) {
        cout << "Error opening files.\n";
        return 1;
    }

    string line, lastLine;

    // Show the joke
    cout << "Here is the joke:\n";
    while (getline(jokeFile, line)) {
        cout << line << endl;
    }

    // Find the last line of punchline.txt
    while (getline(punchFile, line)) {
        lastLine = line;
    }

    cout << "\nAnd the punchline is:\n" << lastLine << endl;

    return 0;
}
