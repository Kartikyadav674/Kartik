#include<iostream>
using namespace std;

class class_2;  // Forward declaration

class class_1 {
private:
    int value1;
public:
    class_1(int a) {
        value1 = a;
    }
    void show() {
        cout << "Value1: " << value1 << endl;
    }
    friend void exchange(class_1 &x, class_2 &y);
};

class class_2 {
private:
    int value2;
public:
    class_2(int b) {
        value2 = b;
    }
    void show() {
        cout << "Value2: " << value2 << endl;
    }
    friend void exchange(class_1 &x, class_2 &y);
};

// Friend function definition
void exchange(class_1 &x, class_2 &y) {
    int temp = x.value1;
    x.value1 = y.value2;
    y.value2 = temp;
}

int main() {
    class_1 C1(100);
    class_2 C2(200);

    cout << "Before exchange:\n";
    C1.show();
    C2.show();

    exchange(C1, C2);

    cout << "\nAfter exchange:\n";
    C1.show();
    C2.show();

    return 0;
}
