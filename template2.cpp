#include <iostream>
using namespace std;

template <class T>
void swapValues(T &x, T &y)  // renamed to avoid std::swap conflict
{
    T temp = x;
    x = y;
    y = temp;
}

int main()
{
    int a = 10, b = 20;
    float c = 10.1 , d = 20.2;

    cout << "Before swapping: a = " << a << ", b = " << b << endl;

    swapValues(a, b);  // template automatically deduces T = int

    cout << "After swapping:  a = " << a << ", b = " << b << endl;

    swapValues(c,d);
    cout << "After swapping:  a = " << c << ", b = " << d << endl;

    return 0;
}
