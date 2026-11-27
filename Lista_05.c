// Matricula: 1618056           Nome: João Pedro Augusto de Souza

#include "io.h"

// Funcao da Questão 01
int* adicionar_4(int inteiro[],int n){
    for(int i = 1;i<=n;i++){
        inteiro[i] = (4 * i);
    }
return inteiro;
}
// Funcao da Questão 02
int* adicionar_2_3(int inteiro[],int n){
    for(int i = 1;i<=n;i++){
        inteiro[i] = ((i * 2) * 3);
    }
return inteiro;
}
// Funcao da Questão 03
int* potencia_4(int inteiro[],int n){
    for(int i = 1;i<n;i++){
        if(i == 1){
            inteiro[i] = 4;
        }else{
            inteiro[i] = 4; 
            for(int j = 1;j < i;j++){
                inteiro[i] = (inteiro[i] * 4); 
            }
        }
    }
return inteiro;
}
// Funcao da Questão 04
int* denominadores_4(int inteiro[],int n){
    
    for(int i = 1;i<=n;i++){
        inteiro[i] = (4*i);
    }

return inteiro;

}
// Funcao da Questão 05
double* denominadores_expoentes(double sequeuncia[],int n,double s){
    
    for(int i = 0;i<n;i++){
        if(i == 0){
            sequeuncia[i] = 1/pow(s,i);
        } else if (i == 1){
            sequeuncia[i] = 1/pow(s,3.0);
        } else {
            sequeuncia[i] = 1/pow(s,3.0+(2.0*(i-1)));
        }
    }

return sequeuncia;
}
// Funcao da Questão 06
int soma_4(int somadores[],int n){
    
    int contar = 0;
    int conta2 = 0;
    
    for(int i = 0;i<=n;i++){
        if((4+(2*i))%3 != 0){
            somadores[conta2] = (4+(2*i));
            contar = contar + somadores[conta2];
            printf("%d\t",somadores[conta2]);
            conta2 = conta2+1;
        }
    }
return contar;

}
// Funcao da Questão 07
double soma_3(double numeros[],int n){
    
    double contar = 0.0;
    
    for(int i = 1;i<=n;i++){
        if((3*i)%5 != 0){
            numeros[i] = (1.0/(3.0*i));
            contar = numeros[i] + contar;
            printf("%lf\t",numeros[i]);
        } else {
            n = n+1;
            numeros[i] = 0;
        }
    }

    return contar;
}
// Funcao da Questão 08
int soma_divertida(int numeros[],int n){

    int contar = 3;
    int contar2 = 0;

    for(int i = 0;i<=n;i++){
        numeros[i] = contar + i;
        contar = numeros[i];
        contar2 = numeros[i] + contar2;
        printf("%d\t",numeros[i]);
    }

return contar2;
}
// Funcao da Questão 09
int quadrados_4(int numeros[],int n){
    
    int contar = 0;
    
    for(int i = 0;i<n;i++){
        numeros[i] = ((2+i) * (2+i));
        contar = numeros[i] + contar;
        printf("%d\t",numeros[i]);
    }

return contar;
}
// Funcao da Questão 10
double ultima(double numeros[],int n){

    double cobaia = 4.0;
    double contar = 0.0;

    for(int i = n-1;i>=0;i--){
        for(int j = 1;j<=i;j++){
            cobaia = cobaia+j;
        }
        numeros[i] = 1/cobaia;
        printf("%s%f\t","1/",cobaia);
        cobaia = 4;
        contar = numeros[i] + contar;
    }

return contar;

}
void EX_01(void){
    
    int n = 0;

    printf("%s","Informe quantos inteiros voce quer escrever: ");
    scanf("%d",&n); getchar();

    int inteiros[n];
    int *resultado = adicionar_4(inteiros,n);

    for(int i=1;i<=n;i++){
        printf("%d\t",resultado[i]);
    }
    
    printf("\n");

}

void EX_02(void){
    
    int n = 0;
    
    printf("%s","Informe quantos inteiros voce quer escrever: ");
    scanf("%d",&n); getchar();

    int inteiros[n];

    int* resultado = adicionar_2_3(inteiros,n);

    for(int i = 1;i<=n;i++){
        printf("%d\t",resultado[i]);
    }

    printf("\n");

}

void EX_03(void){

    int n = 0;

    printf("%s","Informe quantos inteiros voce quer: ");
    scanf("%d",&n); getchar();

    int intereiros[n];

    int *resultado = potencia_4(intereiros,n);

    for(int i =n;i>=1;i--){
        printf("%d\t",resultado[i]);
    }

    printf("\n");

}

void EX_04(void){
    
    int n = 0;

    printf("%s","Informee quantos inteiros: ");
    scanf("%d",&n); getchar();

    int inteiros[n];

    int* resultado = denominadores_4(inteiros,n);

    for(int i = 1;i<=n;i++){
        printf("%s%d\t","1/",resultado[i]);
    }

    printf("\n");

}

void EX_05(void){

    double s = 0.0;
    int n = 0;

    printf("%s","Informe seu valor real: ");
    scanf("%lf",&s); getchar();

    printf("%s","Quantos valores reais voce quer: ");
    scanf("%d",&n); getchar();

    double sequencia[n];

    double* resultado = denominadores_expoentes(sequencia,n,s);

    for(int i = 0;i<n;i++){
        printf("%lf\t",resultado[i]);
    }

    printf("\n");

}

void EX_06(void){
    
    int n = 0;

    printf("%s","Informe quanto valores: ");
    scanf("%d",&n); getchar();

    int valores[n];

    int resultado = soma_4(valores,n);

    printf("\n%d\n",resultado);

}

void EX_07(void){
    
    int n = 0;
    
    printf("%s","Informe quantos numeros: ");
    scanf("%d",&n); getchar();

    double valores[n];

    double resultado = soma_3(valores,n);

    printf("\n%lf\n",resultado);

}

void EX_08(void){

    int n = 0;
    
    printf("%s","Informe quantos numeros: ");
    scanf("%d",&n); getchar();

    int numeros[n];

    int resultado = soma_divertida(numeros,n);

    printf("\n%d\n",resultado);

}

void EX_09(void){

    int n = 0;

    printf("%s","Informe quantos numeros: ");
    scanf("%d",&n); getchar();

    int numeros[n];

    int resultado = quadrados_4(numeros,n);

    printf("\n%d\n",resultado);

}

void EX_10(void){

    int n = 0;

    printf("%s","Informe quantos numeros: ");
    scanf("%d",&n); getchar();

    double numeros[n];

    double resultado = ultima(numeros,n);

    printf("\n%f\n",resultado);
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