#include<iostream>
using namespace std;
template<class T>

class Swap{
    T a , b ;
    public:
    Swap( T x , T y)
    {
        a = x ;
        b = y ;
    }
    void swapab()
    {
        T temp = a;
        a = b ;
        b = temp ;
    }
    void show()
    {
        cout<< a << " "<< b << endl;
    }
};

int main()
{
    Swap<int> s1(2,3);
    s1.swapab();
    s1.show();
    Swap<float> s2(2.2,3.3);
    s2.swapab();
    s2.show();

}
