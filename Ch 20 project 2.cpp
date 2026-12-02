#include <iostream>
#include <string>
using namespace std;

string cleanString(const string& s)
{
    string cleaned = "";
    for (char c : s)
    {
        if (c != ' ')
            cleaned += tolower(c);
    }
    return cleaned;
}

bool isPalindrome(const string& s, int left, int right)
{
    if (left >= right)
        return true;

    if (s[left] != s[right])
        return false;

    return isPalindrome(s, left + 1, right - 1);
}

bool palindrome(const string& text)
{
    string s = cleanString(text);
    return isPalindrome(s, 0, s.length() - 1);
}

int main()
{
    string tests[] = {
        "ABLE WAS I ERE I SAW ELBA",
        "FOUR SCORE AND SEVEN YEARS AGO",
        "NOW IS THE TIME FOR ALL GOOD MEN",
        "DESSERTS I STRESSED",
        "ASKS NOT WHAT YOUR COUNTRY CAN DO FOR YOU",
        "KAYAK"
    };

    for (const string& t : tests)
    {
        if (palindrome(t))
            cout << "\"" << t << "\" is a palindrome.\n";
        else
            cout << "\"" << t << "\" is NOT a palindrome.\n";
    }

    return 0;
}
