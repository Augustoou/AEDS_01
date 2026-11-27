//Matricula: 911589 Nome: João Pedro Augusto de Souza

#include "io.h"
int funcao_01(int n,int x,int soma,int dois){
    
    if( n == 1){
        soma = soma +pow(x,dois);
        
        return printf("%s%d\n","Soma: ",soma);
    
    }else {
        
        soma = soma +pow(x,dois);
        
        funcao_01(n-1,x,soma,dois+2);
    }

}

int funcao_02(int n,float soma,float number,float number2){
    
    float fatorial = 1.0f;
    
    if( n == 1){
        
        for(int i = 1;i<=number2;i++){
            fatorial = fatorial * i;
        }
        soma = soma + (number/fatorial);
        
        return printf("%s%f\n","Soma: ",soma);
    
    }else {
        
        for(int i = 1;i<=number2;i++){
            fatorial = fatorial * i;
        }
        soma = soma + (number/fatorial);

        funcao_02(n-1,soma,number+2,number2+2);
    }
}

void Extra_01(void){

    int n = 0;
    int x = 0;
    int soma = 1;
    int dois = 2;

    printf("%s","Informe o valor de X: ");
    scanf("%d",&x); getchar();
    printf("%s","Informe o valro de N: ");
    scanf("%d",&n); getchar();

    funcao_01(n,x,soma,dois);

}

void Extra_02(void){

    int n = 0;
    float soma = 1.0f;
    float number = 3.0f;
    float number2 = 4.0f;


    printf("%s","Informe o valor de N: ");
    scanf("%d",&n); getchar();

    funcao_02(n,soma,number,number2);

}
int main(){
    
    int informe = 0;
    
    do{
        printf("%s\n","Caso queira encerrar o programa aperte 0.");
        printf("%s","Informe um exercicio: ");
        scanf("%d",&informe);   getchar();
        switch (informe){
            case 1:
                Extra_01();
                break;
            case 2:
                Extra_02();
                break;
            default:
                break;
        }
    }while(informe != 0);
}