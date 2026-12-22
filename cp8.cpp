#include <iostream>
#include <string>
#include <cctype>

int main() {
    int n;

    int total = 0;

    std::string a;
    std::cin >> a;

    std::string b;
    std::cin>>b;

    n = a.length();

    for (int i = 0; i < n; i++) {
    char x = std::tolower(a[i]);
    char y = std::tolower(b[i]);

    if (x > y) {
        total = 1;
        break;
    }
    else if (x < y) {
        total = -1;
        break;
    }   
 }
    


    std::cout << total;
}