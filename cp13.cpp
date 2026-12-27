#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    int n;
    std::cin >> n;
    int coins = 0;
    int sum = 0;
    int count = 0;
    std::vector<int> a(n);

    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
        sum += a[i];
    }
    std::sort(a.begin(), a.end());
    int remaining = sum;
    for (int i = n - 1; i >= 0; i--) {
        coins += a[i];
        remaining -= a[i];
        count++;

        if (coins > remaining) {
            break;
        }
    }
    std::cout << count;
    return 0;
}