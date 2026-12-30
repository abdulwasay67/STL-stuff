#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string s;
    std::cin >> s;

    int n = s.length();
    std::vector<int> prefix(n, 0);

    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1];

        if (s[i] == s[i - 1]) {
            prefix[i]++;
        }
    }

    int m;
    std::cin >> m;

    for (int i = 0; i < m; i++) {
        int l, r;
        std::cin >> l >> r;

        std::cout << prefix[r - 1] - prefix[l - 1] << '\n';
    }

    return 0;
}