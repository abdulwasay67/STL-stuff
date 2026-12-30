#include <iostream>
#include <string>
#include <vector>

int main() {
    std::string s;
    std::cin>>s;
    int n = s.length();

    int m, count =0;
    std::cin>>m;
    int q1, q2;
    
    for(int i =0; i <m; i++){
        std::cin>> q1 >> q2;
        for (int j=q1-1;j < q2-1; j++){
            if (s[i] == s[i+1]){
                count++;
            }
        }
        std::cout << count << '\n';
    }
    return 0;  
}