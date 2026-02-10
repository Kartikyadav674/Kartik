#include<iostream>
using namespace std;

class complex1{
    private:
    int real;
    int img;
    public:
    complex1()
    {
        real = 0 ;
        img = 0 ;
    }
    complex1(int r , int i)
    {
        real = r ;
        img = i ;
    }
    complex1 operator+( complex1 );

};
complex1 complex1 :: operator+( complex1 c)
{
    complex1 cx;
    cx.real = real + c.real;
    cx.img = img + c.img;
    return cx;
}