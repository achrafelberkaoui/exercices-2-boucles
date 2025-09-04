#include <stdio.h>


int main(){
  int Hr, Min, HparM, Hf, Mf, hf2,mf2,TL2 ;
  int T[] = {480,583,679,767,840,945,1140,1305};
  int T2[]={616,712,811,900,968,1075,1280,1438};
  printf("veuillez Entrez une heure (24h) :");
  scanf("%dh%dmin",&Hr,&Min);
  HparM = Hr*60+Min;
    for(int i = 7; i>=0; i--){
        if(T[i]<=HparM){
            Hf = T[i]/60;
            Mf = T[i]%60;
        printf("L'heure de depart la plus proche est %dh%dmin ",Hf,Mf);
        TL2 = i;
        break;
        
        }
       
    }
    hf2 = T2[TL2]/60;
    mf2 = T2[TL2]%60;
    printf("arrivant a %dh%dmin",hf2,mf2);
    
    return 0;
}