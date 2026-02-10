#include<iostream>
using namespace std;

class A{    // class definition 
    public:
    int a , b ;
    void get_ab()
    {
        cout<<"Enter the values of a and b :";
        cin>>a>>b;
    }
    void show()
    {
        cout<<" value 1 : "<< a <<" value 2 :"<< b <<endl;
    }

};
class B { // single level inheritnace 
    public:
    int c ;
    
    
};
class D : public B , public A{ // multi level inheritance 
    public:
    int d ;
    int result()
    {
        d = a + b ;
        return d ;
        
    }
    
};



int main()
{
    D d;
    d.get_ab();
    cout<<d.result();
    
}