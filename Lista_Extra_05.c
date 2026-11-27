// matricula: 1618056 Nome:João Pedro Augusto de Souza

#include "io.h"

int fatorial(int n,int numeros[]){

    int conta = 1;  

    printf("%s","n! = ");

    for(int i = 0;i<n;i++){
        if(numeros[i-1]>0 || i == 0){
            numeros[i] = n-i;
            if(numeros[i-1]>2 || i == 0){
                printf("%d%s",numeros[i],"*");
            }else {
                printf("%d",numeros[i]);
            }
            conta = conta * numeros[i];
        }
    }
return conta;
}

void extra_01(void){
    
    int n = 0;
    
    printf("%s","Informe seu fatorial: ");
    scanf("%d",&n);

    int numeros[n];

    int resultado = fatorial(n,numeros);

    printf("\n%d\n",resultado);
}

int main(){
    
    int informe = 0;
    
    do{
        printf("%s\n","Caso queira encerrar o programa aperte 0.");
        printf("%s","Informe um exercicio: ");
        scanf("%d",&informe);   getchar();
        switch (informe){
            case 1:
                extra_01();
                break;
        }
    }while(informe != 0);
    
}