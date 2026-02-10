// WAP to write data to a file
#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
#include<map>
#include<set>
#include<fstream>

using namespace std;

int main()
{
/*
    ifstream file("new_file.txt");
    string s;
    file>>s;
    cout<<"Content of the file is : \n";
    cout<<s;
*/

ofstream file("new_file.cpp");
file <<"#include<iostream>\n";
file <<"using namespace std;\n";
file<<"int main(){cout<<";
file<<"\"Hello NEW WORLD!\n"";
file<<"return 0;}\n";
file.close();
return 0;
}

