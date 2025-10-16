
#include <stdio.h>
int main()
{
    int t[] ={1, 2,3,4};

    int dt[4];

    for (int i = 0; i < 4; i++)
    {
        int saveV= t[i];
        t[i] = t[3-i];
        t[3-i] = saveV;
    }
 ////////////////////////////////////////
 
 
 
}