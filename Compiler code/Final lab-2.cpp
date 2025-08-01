#include <iostream>
#include <stdio.h>
#include <vector>
#include <string>
#include <utility>
#include <math.h>
#include <algorithm>
#include <sstream>
#include <set>
#include <cstring>
#include <limits>
#include <map>
#include <iomanip>
#include <unordered_map>

#define ll long long int
#define pb push_back
#define F first
#define S second
#define mp make_pair
#define vi vector<int>
#define vll vector<ll>
#define pll pair<ll, ll>
#define pii pair<int, int>
#define mid(s, e) (s + (e - s) / 2)
#define ull unsigned long long
#define bug(x) cout << "  [ " #x " = " << x << " ]" << endl;

int main() {
    int i, temp;
    int location_counter = 1;
    std::string input_string;

    // Read the input string
    std::getline(std::cin, input_string);
    std::cout << "The entered statement was: " << input_string << std::endl;

    std::string statement;

    // Remove whitespaces from the input string
    for (char c : input_string) {
        if (!std::isspace(c)) {
            statement += c;
        }
    }

    // Check if the first character is a digit
    if (statement[0] >= '0' && statement[0] <= '9') {
        std::cout << "\nLexical error: identifier expected. Character: '"
<< statement[0] << "' at position 0." << std::endl;
        return 0;
    } else {
        std::cout << " <id, " << location_counter << "> ";
    }

    // Find the equal sign and print the corresponding lexical token
    for (i = 1; i < statement.length(); i++) {
        if (statement[i] == '=') {
            std::cout << " <=> ";
            break;
        }
    }

    temp = i;

    // Check if the character after '=' is a digit
    if (statement[temp + 1] >= '0' && statement[temp + 1] <= '9') {
        std::cout << "\nLexical error: statement can't start with a digit. Character: "
<< statement[temp + 1] << " at position " << temp + 1 << "." << std::endl;
        return 0;
    } else {
        location_counter++;
        std::cout << " <id, " << location_counter << "> ";
    }

    // Find the first operator (+, -, *, /)
    for (i = temp + 2; i < statement.length(); i++) {
        if (statement[i] == '+') {
            std::cout << " <+> ";
            break;
        } else if (statement[i] == '-') {
            std::cout << " <-> ";
            break;
        } else if (statement[i] == '*') {
            std::cout << " <*> ";
            break;
        } else if (statement[i] == '/') {
            std::cout << " </> ";
            break;
        }
    }

    temp = i;

    // Check if the character after the operator is a digit
    if (statement[temp + 1] >= '0' && statement[temp + 1] <= '9') {
        std::cout << "\nLexical error: statement can't start with a digit. Character: "
<< statement[temp + 1] << " at position " << temp + 1 << "." << std::endl;
        return 0;
    } else {
        location_counter++;
        std::cout << " <id, " << location_counter << "> ";
    }

    // Find the semicolon and print the corresponding lexical token
    for (i = temp + 2; i < statement.length(); i++) {
        if (statement[i] == ';') {
            std::cout << " <;> ";
            break;
        }
    }

    return 0;
}
