#include <stdio.h>
int main()
{
  int t[] = {1, -2, 4, 5, -3, 6, 8, -9};
  
  int sommePositif=0;
  int sommeNegatif=0;
  
  for(int i= 0; i < 8; i++){
    if(t[i] > 0){
      sommePositif += t[i];
    }else{
      sommeNegatif += t[i];
     
    }
  }
  printf("sommePositif est: %d\n", sommePositif);
  printf("sommeNegatif est: %d\n", sommeNegatif);
}