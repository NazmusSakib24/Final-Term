#include<iostream>
using namespace std;

bool regEx(string ex)
{
    for(int i= 0; i < ex.length(); i++)
    {
        if(ex[i] != 'a')
        {
          return false;
        }
    }

    return true;
}