#include<iostream>
#include<string.h>
using namespace std;

class string1{
    private:
    char * name ;
    int length ;
    public:
    string1()
    {
        name = "";
        length = 0 ;
    }
    string1( char * p)
    {
        length = strlen(p);
        name = new char[length+1];
        strcpy(name,p);
    }
    void join(string,string);
};

void string1 :: join(string s1, string s2){
    length = s1.length + s2.length;
    name  = new char[length + 1];
    strcpy(name , s1.name);
    strcpy(name , s2.name);

}