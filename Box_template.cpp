#include <iostream>
#include <string>
using namespace std;

template <class T>
class Box {
public:
    T item1, item2;

    Box(T a, T b) {
        item1 = a;
        item2 = b;
    }

    void display() {
        cout << "Item 1: " << item1 << endl;
        cout << "Item 2: " << item2 << endl;
    }

    void compare() {
        if (item1 == item2) {
            cout << "Both items are equal." << endl;
        }
        else {
            cout << "Both items are not equal." << endl;
        }
    }
};

int main() {

    // Integer Box
    Box<int> b1(10, 10);

    cout << "Integer Box:" << endl;
    b1.display();
    b1.compare();

    cout << endl;

    // Float Box
    Box<float> b2(5.5, 7.5);

    cout << "Float Box:" << endl;
    b2.display();
    b2.compare();

    cout << endl;

    // String Box
    Box<string> b3("Ali", "Ahmed");

    cout << "String Box:" << endl;
    b3.display();
    b3.compare();

    return 0;
}