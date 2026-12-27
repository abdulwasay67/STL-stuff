#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);
    std::cin >> a[0];

    for (int i = 1; i < n; i++) {
        std::cin >> a[i];
        a[i] += a[i - 1];
    }

    int t, q;
    std::cin >> t;

    for (int i = 0; i < t; i++) {
        std::cin >> q;

        int left = 0;
        int right = n - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (a[mid] >= q) {
                right = mid - 1;
            }
            else {
                left = mid + 1;
            }
        }

        std::cout << left + 1 << '\n';
    }
}
