#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);

    for (int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    int q;
    std::cin>>q;

    for(int i=0; i < q;i++){
        int money;
        std::cin>>money;
        int drinks = std::upper_bound(a.begin(), a.end(), money) - a.begin();
        std::cout << drinks;
    }
    return 0;

}
