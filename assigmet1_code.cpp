#include <iostream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

enum TokenType {
    NUMBER,
    PLUS,
    MULTIPLY,
    UNKNOWN
};

struct Token {
    TokenType type;
    string value;
};

string typeToString(TokenType type) {
    switch (type) {
        case NUMBER: return "NUMBER";
        case PLUS: return "PLUS";
        case MULTIPLY: return "MULTIPLY";
        default: return "UNKNOWN";
    }
}

int main() {
    string expression;
    vector<Token> tokens;

    cout << "Enter an arithmetic expression (e.g., 10 + 20 * 5): ";
    getline(cin, expression);

    cout << "\n--- Tokenizing ---\n";

    for (int i = 0; i < expression.length(); i++) {
        char currentChar = expression[i];

        if (isspace(currentChar)) {
            continue;
        }

        if (currentChar == '+') {
            tokens.push_back({PLUS, "+"});
        }
        else if (currentChar == '*') {
            tokens.push_back({MULTIPLY, "*"});
        }
        else if (isdigit(currentChar)) {
            string numStr = "";

            while (i < expression.length() && isdigit(expression[i])) {
                numStr += expression[i];
                i++;
            }
            i--;

            tokens.push_back({NUMBER, numStr});
        }
        else {
            string unknown(1, currentChar);
            tokens.push_back({UNKNOWN, unknown});
            cout << "Error: Unrecognized character '" << currentChar << "'" << endl;
        }
    }

    cout << "Tokens Found:" << endl;
    cout << "-------------------------" << endl;
    cout << "TYPE\t\tVALUE" << endl;
    cout << "-------------------------" << endl;

    for (const auto& token : tokens) {
        cout << typeToString(token.type) << "\t\t" << token.value << endl;
    }

    return 0;
}