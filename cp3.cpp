#include <iostream>

using namespace std;

int main() {
    int arr[6] = {12, 45, 7, 89, 23, 56};
    int largest = arr[0];
    int secondlargest = arr[0];

    for (int i =1; i < 6; i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
        if(arr[i] < largest && arr[i] > secondlargest){
            secondlargest = arr[i];
        }
    }
    cout << largest << endl;
    cout << secondlargest << endl;
}