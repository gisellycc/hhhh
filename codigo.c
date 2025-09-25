//1. Fazer um programa em C que pergunta um valor em metros e imprime o correspondente em decímetros, centímetros e milímetros. 
#include <stdio.h>

int main() 
{
int a, dc, mm;

    printf("Digite a varivel em metros:");
    scanf("%d", &a);
    
    
    dc = a * 10;
    mm = a * 100;
    printf("decimetro %d\n", dc);
    printf("milimetro %d\n", mm);
    

    return 0;
}

//2. TABUADA DE UM NUMERO DIGITADO
#include <stdio.h>

int main() 
{
int a, i;

    printf("Digite o numero \n");
    scanf("%d", &a);
    
    
    for (int i = 1; i<= 10; i++) {
    printf("%dX%d=%d\n", a, i, a*i);
   
}

    return 0;
}

//2. TABUADA ATE O 9
#include <stdio.h>

int main(){
int i, j;
    
    
    for (int i = 1; i<= 9; i++) {
    printf("tabuada do numero %d\n", i);
    
        for (int j = 1; j <= 10; j++) {
        printf("%dX%d=%d\n",i,j,i*j);
   
        }

    }
    return 0;
}

