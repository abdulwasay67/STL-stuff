#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    int n, target;
    std::cin >>n >> target;

    std::vector<int> a(n);

    for(int i =0; i < n; i++){
        std::cin>>a[i];
    }

    int left = 0;
    int right = n-1;
    int ans = -1;

    while(left <= right){
        int mid = left + (right - left) / 2;
        if (a[mid] == target){
            break;
        }
        else if( a[mid] > target){
            right = mid - 1;
        }
        else {
            left = mid + 1;
        }
    }
    return 0;
}