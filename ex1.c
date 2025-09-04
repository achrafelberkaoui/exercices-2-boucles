#include <stdio.h>
int nbrchiffer(int N){
int nbr = 0;
do{
N = N / 10 ;
nbr++;
}while(N != 0);
return nbr;
}

int main(){
   int GSL, IG,CD,NA,CC, som;
   
    do
    {
      printf("veuillez entrer GSL : ");
      scanf("%d",&GSL);
      if(GSL != 979 && GSL != 978){
        printf("GSL soit 978, soit 979 !\n");
      }
    } while (GSL != 979 && GSL != 978);
   printf("veuillez saiser les 10 valeur apres GLS : ");
    scanf("%d %d %d %d",&IG,&CD,&NA,&CC);
som = nbrchiffer (IG) + nbrchiffer(CD) + nbrchiffer(NA) + nbrchiffer(CC);
if (som > 10 || som <10)
{
     printf("veuillez saiser 10 valeur apres GLS : ");
    scanf("%d %d %d %d",&IG,&CD,&NA,&CC);
}
printf("l'ISBN : %d-%d-%d-%d-%d\n",GSL,IG,CD,NA,CC);
printf("Prefixe GS1 : %d \n",GSL);
printf("Identifiant de groupe : %d\n",IG);
printf("Code de l'editeur : %d\n",CD);
printf("Numero d'article : %d \n",NA);
printf("Chiffre de controle : %d\n",CC);
    
    
    return 0;
}