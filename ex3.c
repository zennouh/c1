#include <stdio.h>
int main()
{
 
  int t[] = {1 ,4, 6,4,5, 7,5,3 ,5};

 int counter=0;
 for (int i = 0; i < 8; i++)
 {
    for (int j = i+1; j < 8; j++)
    {
        if(t[i] == t[j]){
          counter += 1;
        }
    }
    printf("counter est %d , %d\n", counter, t[i]);
    
 }
 
  


}