#include <iostream>
#include <algorithm>
#include <vector>

int main (){
    int a[] = {2, 3, 2, 5, 3, 2, 4};
    int freq[6] = {0};

 for (int i = 0; i < 7; i++) {
    freq[a[i]]++;
 }

 for (int i = 0; i < 6; i++) {
    if (freq[i] > 0) {
        std::cout << i << ": " << freq[i] << '\n';
    }
 }
 return 0;
}