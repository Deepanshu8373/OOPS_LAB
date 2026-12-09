#include <iostream>
using namespace std;

class Number {
    int x;

public:
    // Basic to User-Defined
    Number(int a) {
        x = a;
    }

    // User-Defined to Basic
    operator int() {
        return x;
    }

    void display() {
        cout << "Value = " << x << endl;
    }
};

int main() {
    int a = 10;

    // Basic to User-Defined
    Number n = a;
    cout << "Basic to User-Defined:" << endl;
    n.display();

    // User-Defined to Basic
    int b = n;
    cout << "User-Defined to Basic:" << endl;
    cout << "Value = " << b << endl;

    return 0;
}