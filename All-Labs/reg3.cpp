#include<iostream>
#include "reg3.h"
#include<string>
using namespace std;

int main()
{
    string s;
    cout << "Expression? : ";
    getline(cin, s);

    if (regEx(s))
    {
        cout<< "Accepted"<<endl;
    }
    else 
    {
        cout<< "Invalid";
    }
    return 0;
    
}