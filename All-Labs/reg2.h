#include<iostream>
using namespace std;

bool regEx(string ex)
{
    if (ex.length() == 1)
    {
        if ( ex[0] == 'a' || ex[0] == 'b' )
        {
            return true;
        }
    }
    
    return false;
}