#include <iostream>
using namespace std;
int addBonus(int marks, int bonus);
int main() {
    int total = 64;
    int finalmarks = addBonus(total, 3);
    cout << "Total marks are " << finalmarks << endl;
}
int addBonus(int marks, int bonus) {
    marks = marks + bonus;
    return marks;
}


int twice(int x) {
    return 2 * x;
}
double twice(double x) {
    return 2.0 * x;
}
int main() {
    std::cout << twice(3) << '\n';
    std::cout << twice(2.25) << '\n';
}

