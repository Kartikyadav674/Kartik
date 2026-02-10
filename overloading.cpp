#include <iostream>
using namespace std;

class complex1 {
private:
    int real;
    int img;

public:
    // Default constructor
    complex1() {
        real = 0;
        img = 0;
    }

    // Parameterized constructor
    complex1(int r, int i) {
        real = r;
        img = i;
    }

    // Declare friend function for operator overloading
    friend complex1 operator+(complex1 , complex1);

    // Display function
    void display() {
        cout << real << " + " << img << "i" << endl;
    }
};

// Define friend function outside the class
complex1 operator+(complex1 c1, complex1 c2) {
    complex1 temp;
    temp.real = c1.real + c2.real;
    temp.img = c1.img + c2.img;
    return temp;
}

// Main function
int main() {
    complex1 c1(3, 4);
    complex1 c2(5, 6);
    complex1 c3;

    c3 = c1 + c2;  // calls friend function operator+(c1, c2)
    cout << "Sum of complex numbers: ";
    c3.display();  // Output: 8 + 10i

    return 0;
}
