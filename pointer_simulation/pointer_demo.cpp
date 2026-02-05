#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int* p = &a;
    cout << "a = " << a << ", *p = " << *p << ", address = " << p << endl;
    return 0;
}
