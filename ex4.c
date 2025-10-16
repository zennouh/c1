#include <stdio.h>
int main()
{
 
int t[] = {1,2,3,4,5,6};

int newT[6];
///  1 TO 3

int startIndex= 1;
int endIndex= 4;


for (int i = 0; i < 6; i++)
{

    if (i < startIndex || i> endIndex ){
    newT[i]= t[i];
}
else {
    int save=   newT[i];
    newT[i] = t[6-1 - i];
    t[6-1 - i] =  save;
}

}


for (int i = 0; i < 6; i++)
{
   printf("element est %d\n", newT[i]);
}

 
  


}