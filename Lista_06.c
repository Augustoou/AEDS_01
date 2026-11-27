//Matricula: 911589 Nome: João Pedro Augusto de Souza

#include "io.h"

int funcao_01(int n){
    
    if(n > 0){
        funcao_01(n-1);
        return printf("%d\n", 4*n);
    }

}

int funcao_02(int n,int i){

    if(n<=i){

        funcao_02(n+1,i);
        return printf("%d\n",n*3);
        
    }

}

int funcao_03(int n){


    if(n>=0){
        
        funcao_03(n-1);
        
        if (n == 0){
            
            return printf("%s%d\n","1/",1);
        
        }
        
        return printf("%s%d\n","1/",(4*n));
   
    }

}

int funcao_04(int n,int i){

    if(n<i){   
        
        funcao_04(n+1,i);
        
        if(n == 0){
            return printf("%s%d\n","1/",n+1);
        } else {
            return printf("%s%d\n","1/",(n*3));
        }
    }
}

int funcao_05(int n,int termo,int impar){

    if (n == 1) {
        printf("%d\n", termo);
        return termo;
    }
    
    printf("%d\n", termo);
    
    return termo + funcao_05(n - 1, termo + impar, impar + 2);
}

int funcao_06(int n ,int i,float soma){
    if(n == 1){
        soma = soma + (1.0f/3.0f);
        printf("%s%d %s%f\n","1/",i," Soma: ",soma);
    } else {
        soma = soma + (1.0f/(n*i));
        funcao_06(n-1,i,soma);
        return printf("%s%d\n","1/",n*i);
    }
}

char funcao_07(char palavra[],int n){
    if(n == 0){
        return printf("%c\n",palavra[n]);
   }
    printf("%c\n",palavra[n]);
    funcao_07(palavra, n-1);
}

int funcao_08(char palavra[],int n,int contar){
    if(n == 0){
        if((palavra[n]%2 != 0 && (palavra[n] >= '0' && palavra[n]<= '9'))){
            contar = contar + 1;
    }
        return printf("%d\n",contar);
   }
    if((palavra[n]%2 != 0 && (palavra[n] >= '0' && palavra[n]<= '9'))){
        contar = contar + 1;
    }
    funcao_08(palavra,n-1,contar);
}

int funcao_09(char palavra[],int n,int contar){

    if(n == 0){
        if((palavra[n] >= 'L' && palavra[n]<= 'Q')){
            contar = contar + 1;
    }
        return printf("%d\n",contar);
    }
    if(palavra[n] >= 'L' && palavra[n]<= 'Q'){
        contar = contar + 1;
    }
    funcao_09(palavra,n-1,contar);
}

int funcao_10(int n,int valor,int i,int n2,int soma,int k){
    
    if(n == i){
        return printf("%s%d\n","Soma: ",soma);
    } 
    if(valor%2 == 0){
        n = n + 1;
        soma = soma + valor;
    }
    if( k != 0 ){
        n2 = k + valor;
        k = valor;
        valor = n2;
    }else { 
        k = 1;
    }

    funcao_10(n,valor,i,n2,soma,k);


}
void EX_01(void){

    int n = 0;

    printf("%s","Informe um valor inteiro: ");
    scanf("%d",&n); getchar();

    funcao_01(n);
}

void EX_02(void){

    int n = 1;
    int i = 0;

    printf("%s","Informe um valor: ");
    scanf("%d",&i); getchar();

    funcao_02(n,i);

}

void EX_03(void){

    int n = 0;

    printf("%s","Informe um valor: ");
    scanf("%d",&n); getchar();

    funcao_03(n-1);

}

void EX_04(void){
    
    int n = 0;
    int i = 0;

    printf("%s","Informe o valor: ");
    scanf("%d",&i); getchar();

    funcao_04(n,i);
}

void EX_05(void){
 
    int n = 1;  
    int termo = 5;
    int impar = 1;

    printf("Informe o valor: ");
    scanf("%d",&n); getchar();

    int total = funcao_05(n, termo, impar);
    printf("%s%d\n","Soma total: ", total);

}

void EX_06(void){

    int n = 0;
    int i = 3;
    float soma = 0.0f;

    printf("%s","Informe o valor: ");
    scanf("%d",&n); getchar();

    funcao_06(n,i,soma);

}

void EX_07(void){

    char palavra[20];
    int n = 0;

    printf("%s","Informe sua palavra: ");
    scanf("%s",palavra); getchar();

    for(int i = 0;i<20 && palavra[i] != '\0';i++){
        n = n + 1;
    }
    
    funcao_07(palavra,n-1);
}

void EX_08(void){

    char palavra[20];
    int n = 0;
    int contar = 0;

    printf("%s","Informe sua palavra: ");
    scanf("%s",palavra); getchar();

    for(int i = 0;i<20 && palavra[i] != '\0';i++){
        n = n + 1;
    }
    
    funcao_08(palavra,n-1,contar);
}

void EX_09(void){

    char palavra[20];
    int n = 0;
    int contar = 0;

    printf("%s","Informe sua palavra: ");
    scanf("%s",palavra); getchar();

    for(int i = 0;i<20 && palavra[i] != '\0';i++){
        n = n + 1;
    }
    
    funcao_09(palavra,n-1,contar);

}

void EX_10(void){

    int n = 0;
    int valor = 1;
    int i = 0;
    int n2 = 1;
    int soma = 0;
    int k = 0;

    printf("%s","Informe o valor: ");
    scanf("%d",&i); getchar();

    funcao_10(n,valor,i,n2,soma,k);

}

int main(){
   
    int informe = 0;
        do{
            printf("%s\n","Caso queira encerrar o programa aperte 0.");
            printf("%s","Informe um exercicio: ");
            scanf("%d",&informe);   getchar();
            switch (informe){
                case 1:
                    EX_01();
                    break;
                case 2:
                    EX_02();
                    break;
                case 3:
                    EX_03();
                    break;
                case 4:
                    EX_04();
                    break;
                case 5:
                    EX_05();
                    break;
                case 6:
                    EX_06();
                    break;
                case 7:
                    EX_07();
                    break;
                case 8:
                    EX_08();
                    break;
                case 9:
                    EX_09();
                    break;
                case 10:
                    EX_10();
                    break;
                default:
                    break;
                }   
        }while (informe != 0);   
}