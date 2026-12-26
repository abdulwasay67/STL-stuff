#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    int n;
    std::cin >> n;

    std::vector<int> a(n);

    for(int i =0; i <n; i++){
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    bool duplicate = false;

    for(int i =1; i < n; i++){
        if(a[i] == a[i-1]){
            duplicate = true;
            break;
        }
    }

    if(duplicate){
        std::cout << "YES";
    }
    else {
        std::cout << "NO";
    }

    return 0;
}