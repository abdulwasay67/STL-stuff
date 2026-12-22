#include <iostream>

int main() {
    int n, a, b;
    std::cin >> n;

    int current = 0;
    int capacity = 0;

    for (int i = 0; i < n; i++) {
        std::cin >> a >> b;

        current += b - a;

        if (current > capacity) {
            capacity = current;
        }
    }

    std::cout << capacity;

    return 0;
}