#include<iostream>
#include "reg4.h"
#include <string>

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
        cout<<"Invalid.";
    }

    return 0;
}