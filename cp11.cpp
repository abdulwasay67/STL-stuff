#include <iostream>
#include <algorithm>
#include <vector>

int main() {
    int n;
    std::cin>>n;
    int target;
    std::cin>>target;
    int sum;
    std::vector<int> a(n);

    for(int i = 0; i < n; i++){
        std::cin >> a[i];
    }

    std::sort(a.begin(), a.end());

    int left = 0;
    int right = n-1;

    while(left < right){
        sum = a[left] + a[right];
        if(sum == target){
            break;
        }
        else if( sum > target){
            right--;
        }
        else {
            left++;
        }
    }

    return 0;
}