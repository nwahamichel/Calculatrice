#include <stdio.h>
#include "Addition.h"
#include "Soustraction.h"
#include "Multiplication.h"
#include "Division.h"
#include <windows.h>
void trace()
{
  printf("................................................ \n");
}
void trace2()
{
    printf("================================================\n");
}
int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int n1,n2,choix,addi,sous,multi;
    float division;

    do
{
    trace2();
 printf("                CALCULATRICE 🖨 \n");
    trace2();
 printf("1-ADDITION \n");
 printf("2-SOUSTRACTION \n");
 printf("3-MULTIPLICATION \n");
 printf("4-DIVISION \n");
 printf("5-Quitter\n");
 trace2();
 printf("Entrer votre choix : \n");
 scanf("%d",&choix);
 getchar();
 if (choix != 5)
 {
printf("Entrez le premier entier : ");
 scanf("%d",&n1);
  printf("Entrez le deuxieme entier : ");
 scanf("%d",&n2);
 }
 switch(choix)
 {
     case 1:
          addi=Addition(n1,n2);
          trace();
          printf("La somme de %d et %d est : %d\n",n1,n2,addi);
          break;
     case 2:
           sous=Soustraction(n1,n2);
           trace();
           printf("La soustraction de %d et %d est : %d\n",n1,n2,sous);
           break;
     case 3:
           multi=Multiplication(n1,n2);
           trace();
           printf("La multiplication de %d et %d est : %d\n",n1,n2,multi);
           break;
     case 4:
            if(n2 == 0)
            {
                trace();
                printf("Division impossible\n");
            }else
            {
                division=Division(n1,n2);
                trace();
            printf("La division de %d par %d est : %.2f \n",n1,n2,division);
            }
            break;
    case 5:
          printf ("Nous sommes ravie de vous avoir aider 😉 😊\n");
          printf("\n");
          break;
          default:
               printf("Choix invallide .\n");
               trace();
               break;
 }
}while(choix != 5);
    return 0;
}
