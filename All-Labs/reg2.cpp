//R.E = a+b
#include <iostream>
#include "reg2.h"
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
