#include <iostream>

using namespace std;

int main() {
    int arr[] = {10, 20, 30 ,40, 50, 60, 70, 80, 90};
    int target = 80;

    //this fuckinggggggga:gggggg bullshit just wont work omg!

    int left = 0;
    int right = 8;

    while (left <= right) {
        int mid = left + (right - left) / 2;


        if (arr[mid] == target) {
            cout << "Found at index: " << endl;
            return 0;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    } 

    cout << "Element not found" << endl;
    return 0;
}