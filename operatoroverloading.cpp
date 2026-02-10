#include<iostream>
using namespace std;

class minus1{
    private:
    int x ;
    public :
    minus1(int c)
    {
        x = c ;
    }
    void operator-(){
        x = -x ;
    }
    void show()
    {
        cout<<"the value is : "<<x<<endl;
    }
};
int main()
{
    minus1 a(20);
    -a;
    a.show();
}