#include <stdio.h>


int main(){
  int N, inv;
  inv = 0;
  printf("veuillez saiser la valeur de N :");
  scanf("%d",&N);
  do{
    inv = (inv * 10) +(N%10) ;
    N = N / 10;
  }while(N != 0);
    printf("l'inverse est : %d ",inv);
    
    return 0;
}