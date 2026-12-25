#include <iostream>
#include <string>
#include <algorithm>

int main() {
    std::string s;
    std::cin >> s;

    std::string digits;

    for (char c : s) {
        if (c != '+') {
            digits += c;
        }
    }

    std::sort(digits.begin(), digits.end());

    for (int i = 0; i < digits.length(); i++) {
        std::cout << digits[i];

        if (i != digits.length() - 1) {
            std::cout << "+";
        }
    }

    return 0;
}