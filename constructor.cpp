#include<iostream>
using namespace std;

class integer{
    private:
    int m , n ;
    public:
    integer()
    {
        m = 0 ;
        n = 0 ;
    }
    integer(int a , int b)
    {
        m = a ;
        n = b ;
    }
    integer( integer & i)
    {
        m = i.m;
        n = i.n;
    }
    void show()
    {
        cout<< m << n << endl ;
    }
};
int main()
{
    integer i1; // default constrcutor 
    integer i2(2,3); // parameterized constructor
    integer i3(i2); // copy constrctuctor 
    i1.show();
    i2.show();
    i3.show();

}