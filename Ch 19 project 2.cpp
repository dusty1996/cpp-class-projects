
#include <iostream>
#include <string>
#include <stack>
using namespace std;

bool hasBalancedParentheses(const string& s)
{
    stack<char> st;

    for (size_t i = 0; i < s.length(); i++)
    {
        char ch = s[i];

        if (ch == '(')
        {
            st.push(ch);         
        }
        else if (ch == ')')
        {
            if (st.empty())       
                return false;
            st.pop();             
        }
    }

  
    return st.empty();
}

int main()
{
    cout << "This program checks a string to see if its parentheses "
        << "are properly balanced.\n";

    cout << "Type in a string with some parenthesis:\n";

    string line;
    // clear leftover newline from previous input if needed
    getline(cin, line);      // in case something already in buffer
    if (line.size() == 0)    // if first getline got empty, read again
        getline(cin, line);

    if (hasBalancedParentheses(line))
        cout << "The string has balanced parentheses.\n";
    else
        cout << "The string does not have balanced parentheses.\n";

    return 0;
}
