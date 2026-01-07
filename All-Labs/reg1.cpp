#include <iostream>
#include "reg1.h"
#include<string>
using namespace std;

int main()
{
    string s;
    cout<<"Enter string: ";
    getline(cin, s);

    cout<< endl;

    if(regEx(s))
    {
        cout<<"Valid.";
    }
    else
    {
        cout<<"Not Valid.";
    }

    return 0;


}