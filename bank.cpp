#include<iostream>
using namespace std;

class Bank{
    private:
    string name;
    int acc_no;
    char acc_type ; // c for current and s for savings 
    float balance ;
    public:
    void read_intial( string name_holder , int account_no , char account_type , float bal)
    {
        name = name_holder;
        acc_no = account_no;
        acc_type = account_type;
        balance = bal;
    }
    void deposit( int val)
    {
        balance = balance + val;
        cout<<"Deposited successfully . Your account balance is : "<< balance;
    }
    void withdraw(int val)
    {
        balance = balance - val;
        cout<<"Withdraw successfully . Your account balance is : "<< balance;
    }
    void display()
    {
        cout<<"Account Holder Name : "<<name<<endl;
        cout<<"Account number : "<<acc_no<<endl;
        cout<<"Account type : "<<acc_type<<endl;
        cout<<"Account balnce : "<<balance<<endl;
    }
};

int main()
{
    Bank person1;
    Bank person2;
    person1.read_intial("Kartik",101,'s',2000);
    person2.read_intial("Piyush",102,'c',1000);
    person1.withdraw(500);
    person2.deposit(100);
}